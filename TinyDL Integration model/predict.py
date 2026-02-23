import numpy as np
import pandas as pd
import tensorflow as tf
from sklearn.preprocessing import MinMaxScaler
import matplotlib.pyplot as plt
import os

# Fault Definitions and Suggestions
FAULT_METADATA = {
    0: {
        "name": "Normal Operation",
        "suggestion": "System is performing optimally. No action required. Schedule routine cleaning in 2 weeks."
    },
    1: {
        "name": "Dust & Grime Accumulation",
        "suggestion": "Detected reduced light intensity relative to voltage. Action: Perform surface cleaning of the panels."
    },
    2: {
        "name": "Overheating",
        "suggestion": "Panel temperature exceeds safe thresholds. Action: Check cooling/ventilation or water spray system."
    },
    3: {
        "name": "Short Circuit / Electrical Fault",
        "suggestion": "Abnormal voltage/current ratio. Action: Immediate inspection of wiring and junction boxes required."
    },
    4: {
        "name": "Biofouling / Bird Droppings",
        "suggestion": "Localized shading detected. Action: Inspect for organic growth or bird droppings and clean the affected area."
    },
    5: {
        "name": "Tilting / Mooring Drift",
        "suggestion": "Irregular power output detected. Action: Verify the mooring lines and structural alignment of the floating platform."
    },
    6: {
        "name": "Water Ingress / Submergence",
        "suggestion": "CRITICAL: Voltage drop detected with moisture indicators. Action: Immediate emergency shutdown and physical inspection for leaks."
    }
}

def predict_and_visualize(input_data):
    # Load model
    model = tf.keras.models.load_model("solar_fault_model.h5")
    
    # Load scaler parameters (re-fit on original data for consistency)
    data = pd.read_csv("solar_fault_data.csv")
    X = data[['Voltage','Current','Power','Temperature','Light']].values
    scaler = MinMaxScaler()
    scaler.fit(X)
    
    # Preprocess input
    input_scaled = scaler.transform([input_data])
    
    # Prediction
    prediction = model.predict(input_scaled)
    predicted_class = np.argmax(prediction[0])
    confidence = prediction[0][predicted_class] * 100
    
    result = FAULT_METADATA[predicted_class]
    
    print("\n" + "="*50)
    print("SOLAR FAULT DIAGNOSIS REPORT")
    print("="*50)
    print(f"Status: {result['name']}")
    print(f"Confidence: {confidence:.2f}%")
    print(f"Suggestion: {result['suggestion']}")
    print("="*50)
    
    # Visualization
    visualize_results(prediction[0], input_data, X[0]) # X[0] is roughly 'Normal' reference

def visualize_results(probabilities, current_input, normal_ref):
    labels = [FAULT_METADATA[i]['name'] for i in range(len(probabilities))]
    
    fig, (ax1, ax2) = plt.subplots(1, 2, figsize=(15, 6))
    
    # Bar Chart: Confidence Levels
    colors = ['#4CAF50' if i == np.argmax(probabilities) else '#2196F3' for i in range(len(probabilities))]
    ax1.barh(labels, probabilities * 100, color=colors)
    ax1.set_xlabel('Confidence (%)')
    ax1.set_title('Fault Probability Distribution')
    ax1.set_xlim(0, 100)
    
    # Radar-like comparison (Simple Bar for Features)
    feature_names = ['Voltage', 'Current', 'Power', 'Temp', 'Light']
    # Normalize current and ref for comparison
    norm_input = current_input / (np.max([current_input, normal_ref], axis=0) + 1e-9)
    norm_ref = normal_ref / (np.max([current_input, normal_ref], axis=0) + 1e-9)
    
    x = np.arange(len(feature_names))
    width = 0.35
    
    ax2.bar(x - width/2, norm_ref, width, label='Expected (Normal)', color='#8BC34A', alpha=0.7)
    ax2.bar(x + width/2, norm_input, width, label='Actual (Measured)', color='#FF5722', alpha=0.7)
    
    ax2.set_ylabel('Relative Scale')
    ax2.set_title('Sensor Values Comparison')
    ax2.set_xticks(x)
    ax2.set_xticklabels(feature_names)
    ax2.legend()
    
    plt.tight_layout()
    plt.savefig('fault_diagnosis_report.png')
    print(f"Visual representation saved as 'fault_diagnosis_report.png'")
    plt.show()

if __name__ == "__main__":
    print("\n--- Floating Solar Fault Detection System ---")
    print("Please enter the following sensor readings:")
    
    try:
        v = float(input("Voltage (V): "))
        i = float(input("Current (A): "))
        p = float(input("Power (W): "))
        t = float(input("Temperature (°C): "))
        l = float(input("Light Intensity (Lux): "))
        
        sample_input = [v, i, p, t, l]
        predict_and_visualize(sample_input)
        
    except ValueError:
        print("\n[ERROR] Invalid input. Please enter numerical values.")



// console.log('Hello Ram');
// const values="ram";
// const id="KarunyaRam07";
// var name='KarunyaRam';
// var gender='Male'
// var age=18;
// var isLoggedIn=false;
// var count_course=0;
// var googlePay=true;

// var sellingPrice=799;
// var listingPrice=1094;
// discountPercentage=((listingPrice-sellingPrice)/listingPrice)*100;
// console.log("Discount is: "+discountPercentage);
// displaydiscountPercentage=Math.round(discountPercentage);

// console.log(displaydiscountPercentage);

// console.log(`With id ${name} and he is ${gender} with age ${age}`);

// var google=true;
// var fb=true;
// var email=true;

// if(google||fb||email){
//     console.log("LoggedIn");
// }



// var people = "admin";
// switch(people){
//     case "admin":
//         console.log("Hey Admin!Go through the updates");
//         break;
//     case "testprep":
//         console.log("Prepare all the testcases");
//         break;
//     case "user":
//         console.log("Hey user Let's Get Started");
//         break;
//     default:
//         console.log("Trial daa");
// }




// var getUser = function getRole(name,role){
//     switch(role){
//         case "admin":
//             return `He is the admin.His name is ${name}`;
//         default:
//             return `Trial Version is used by ${name}`;
//     }
// };
// console.log(getUser("admin","admin"));


// Use array literal (don't overwrite the global `Array` identifier)
var user = ["Ram", 34, true];
console.log(user);


// Show Array static methods and prototype methods available in this environment
console.log('Array static methods:', Object.getOwnPropertyNames(Array).filter(n => typeof Array[n] === 'function'));
console.log('Array prototype methods:', Object.getOwnPropertyNames(Array.prototype).filter(n => typeof Array.prototype[n] === 'function'));

  

// Example usage still works
console.log(Array.from("KarunyaRam"));


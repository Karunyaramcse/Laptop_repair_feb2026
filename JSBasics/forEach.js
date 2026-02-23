
/*

Easy looping through arrays using the forEach




*/


var myArray=["ram",123,"Jai"];
myArray.forEach((s)=>{
    console.log(s);
})



/* 
for of loop 
Mostly for the arrays 
better to use const for the elements that have to be looped
*/

const names=["raj","ram"]
for(const n of names){
    console.log(n);
}




/* for in loop



*/


const symbols = {
    yt:"Youtube",
    js:"JavaScript"
}
for(const n in symbols){
    console.log(`Key is ${n} and Value is ${symbols[n]}`);
}

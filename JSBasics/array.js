/* 

for the arrays in js without using for loops some functions are there they are from--->Each letter separate
every--->applies function
fill--->



*/

var ram=[2,3,4,5,6,7];
console.log(ram.fill('ram',1,3));


const myArray=[1,2,4,88,100];
const result = myArray.filter((num) => (num%2==0));
console.log(result);



//slice and Splice in JS

/*
slice is used to cut the list into two pieces 
whereas splice is used to take one position and from that position,replace those strings with the provided string;

*/

console.log(result.splice(1,2,"hi"));
console.log(result.slice(1,3));


arr_ram=[1,2,3,4,5];
console.log(arr_ram.splice(1,4,"ho"));


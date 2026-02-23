/*

Destructuring the data not only about the objects it also appliacble to the arrays,etc


values have to match with the originals

for Eg:

const ram = ["good",19,"boy"]

const ["good","19","boy"] = ram; --------Destructuring the data;


*/

var ram ={
    name:"Karunya",
    age:20,
    behaviour:"good"
}

var {name,age,behaviour} = ram;  //This is Deconstructing the data
console.log(name);

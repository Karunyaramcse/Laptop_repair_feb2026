/*



Let Keyword allowws to give the error.
But Var Keyword does not do that.It will give you like an undefined thing.
It is very tedious thing.

For eg:

console.log(name);
var name = "Karunya";

                   --------------------------- Gives us the undefined

console.log(name)
let name = "Karunya";
                  ---------------------------------- Gives you the Error


Case 2:

if(true){
var name = "karunya";
}
console.log("karunya");

   ---------------- No protection for the scope



if(true){
let name = "karunya";
}
console.log("karunya");

                             --------------- gives you the error
*/
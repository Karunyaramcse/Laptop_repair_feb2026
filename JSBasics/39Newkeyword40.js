/* 
This is the Functional Objects  
These can be defined with the this keyword inorder to Do manipulations with the Objects
Different Function calls
As this is an object based we have to use the new keyword;
*/

/*
Important note is to have the CapitalWording When we define a Prototype or the Class or the Structure;

*/
var User =function(username,logstate) {
    this.username=username;
    this.logstate=logstate;
    this.getLog=function(){
        return `Your log is full of ${logstate}`;
    };
};
User.prototype.getNewer = function(){
    console.log(`The username has the ${this.username}`);
}

var Ram = new User("Karunya","true");
console.log(Ram);
Ram.getNewer();

/* WE can inject the Methods and the names into this Object Without touching it
We will use as the 
User.prototype.getFirstName = () => {
    console.log(`$(this.firstName)`);
}


✅ CORRECT WAY (VERY IMPORTANT)
✔️ Use a NORMAL function for prototype methods
User.prototype.getUserName = function () {
    console.log(`My Name is ${this.username}`);
};

*/

User.prototype.getUserName=function(){
    console.log(`My Name is ${this.username}`);
};
Ram.getUserName();




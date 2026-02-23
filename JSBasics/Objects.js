// var mobileUser = {
//     modelName:"Iphone",
//     modelNumber:"yu123",
//     storage:68,
//     ram:4,
// };

// console.table(mobileUser);
// console.log(mobileUser.modelName);
// console.log(mobileUser["storage"]);


/*
Most of the people confuse at the accessing of 

key also have to be double quoted but it is not compulsory

*/



//Methods 


/*


These are kown as Objects








*/


// var mobileUser = {
//     modelName:"Iphone",
//     modelNumber:"yu123",
//     storage:68,
//     ram:4,
//     getInfo: function(){
//         return `Your mobile Model is ${this.modelName} and modelNumber is ${this.modelNumber} with Storage of ${this.storage}GB`;
//     }

// };
// console.log(mobileUser.getInfo());





var user =   {
    name:"Karunya",
    rollno:18,
    major:"No",
    getinfo : function(){
        console.log(`${this.name}`);
    }
}
console.log(user.rollno);
user.getinfo();



-
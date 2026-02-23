
/*
Functional Object and Prototypes

let User = function(name,rno){
    this.name=name;
    this.rno=rno;
    this.getName=function(){
        return `$ Hi bro ${this.name}`;
    }
}

var Ram = new User("ram",90);
console.log(Ram.name);
User.prototype.getNew=function(hi){
    this.hi=hi;
    console.log(`${this.hi}Bhai`);
}
Ram.getNew("Nanna")


*/





/*Objects

var Phone = {
    name:"Iphone",
    series:12,
    brand:"apple"
}

console.log(Phone.name);
*/


/*

Maps


var myMap = new Map();
myMap.set(0,"Hi");
myMap.set(1,"bye")
console.log(myMap);

for(let m of myMap){
    console.log(m);
 

}

*/

/*

forEach((n)=>{log(n)})
for(let m of Array)
for(let i in object)
for(let i=0;i<=n;i++)
*/

function orderFood(item){
    return Promise((resolve,reject)=>{
        setTimeout(()=>{
        if(item=="pizza"){
            resolve("Pizza Delivered pa");
        }
        else{
            reject("Not delivaerable")
        }
    },2000)})}
    
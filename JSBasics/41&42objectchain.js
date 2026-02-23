var User = function(name,age){
    this.name=name;
    this.age=age;
    this.getName = function(){
        return `This is Your ${this.name}`;
    }
}

var Ram = new User("Karunya",18);
console.log(Ram.getName());

if (Ram.hasOwnProperty("name")){
    console.log(Ram.getName());
}

/*


All the javascript is the objects of the Object prototype

Object.create(),Object.assign() some typee of weird things 

*/
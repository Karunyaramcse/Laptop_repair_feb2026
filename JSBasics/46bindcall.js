var ram = {
    fName:"Karunya",
    lName:"Sunkara",
    section:3,
    getInfo: function(){
        console.log(`Myself ${this.fName} and My section is ${this.section}`);
        
    }
}

var chay ={
    fName: "Sri",
    lName:"San",
    section:4,
}


/*


Only assigning using the bind can save us..................
not like first binding then usage with the object calling 

*/
// const you = ram.getInfo.bind(chay);

// const mre = ram.getInfo.call(chay);

// you();

const chays = ram.getInfo.bind(chay);  //Injecting Object Context
chays();


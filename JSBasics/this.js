/* For all the regular functions 'this' keyword refers to the Window object or Global object

Even for the functions that are defined and invoked inside the Object that is also considered as the Window Object or Global 

*/




var users={
    firstName:"KarunyaRam",
    secondName:"Sunkara",
    myfun: ()=>{
        console.log(`Line10: ${this}`)
        function toGet(){
            console.log("jai");
            console.log(`Line 17: ${this}`)

        }
        toGet();
    }
};
users.myfun();

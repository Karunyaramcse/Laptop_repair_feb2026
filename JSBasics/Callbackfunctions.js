var hi = (element) => {
    if(element % 2===0) return true;
    else{
        return false;
    }
}
console.log(hi(2));

evenNum=[2,4,6,8].every((element) => {
    if(element%2===0) return true;
    else return false;
});
console.log(evenNum);





/* Important to Know is () => {} requires the return value

() => () does not requires the return value ..........


Memonic for => usage is   var isEven = (element) => {
    console.log("Ram");
    }
    isEven element ni just vidadeesi raastunnam anthe;



*/

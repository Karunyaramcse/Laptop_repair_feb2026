const uno = ()=>{console.log("One")}
const dos = ()=>{
    setTimeout(
        ()=>{console.log("thank you ram")},2000
    )
    console.log("Two");

}
const tres = ()=>{
    console.log("Three");
}
uno();
dos();
tres();
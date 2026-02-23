
/*
fetch("https://jsonplaceholder.typicode.com/users/1").then((response)=>{
    return response.json();
}).then((nam)=>{
    console.log(nam.phone);
});
*/


/*
Modern + Async Method
*/  
async function infoFetch(){
    const f = await fetch("https://jsonplaceholder.typicode.com/users/1")
    const data = await f.json()
    console.log(data.name);
}
infoFetch();

//Use try catch also........... 
function getData(){
    const k=fetch("https://v2.jokeapi.dev/joke/Programming?blacklistFlags=religious",{
        method:"GET"
    }
    )
    .then((dat)=>{
        return dat.json()
    })
    .then((data)=>{
        console.log(data);
        
    })
    .catch((err)=>{
        console.log(err);
        
    })
    
}
getData()
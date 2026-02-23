function orderFood(item){
    return new Promise((resolve,reject)=>{
        setTimeout(
            ()=>
            
            {
                if(item=="pizza"){
                    resolve("Pizza delivered");
                }
                else{
                    reject("Not deliverable");
                }
            },2000)}
        )}

async function eatFood(){
    return await orderFood("pizza");
}

eatFood().then((res)=>console.log(res)).catch((err)=>console.log(err));

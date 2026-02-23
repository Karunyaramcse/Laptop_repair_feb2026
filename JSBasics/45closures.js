function outer(x){
    return function(y){
        return x*y;
    }
}

console.log(outer(5)(4));

const ram = outer(6);
console.log(ram(3));
 
// var myA = [3,2,1]

// function summ(a,b){
//     return a+b;
// }

// console.log(summ(...myA));

/*
Spread Operator spreads out the values of any object,array or the other format
*/


// Args operator 

function sumAny(...args){
    let sum =0;
    args.forEach(element => {
        sum+=element
    });
    console.log(sum);
}

sumAny(1,2,24,45,3);
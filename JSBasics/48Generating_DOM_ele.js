const courses = [
    {
        name:"React Js",
        price: 400
    },
    {
        name:"Express Js",
        price: 500
    },
    {
        name:"Angular Js",
        price: 590
    }
]

/*

<li class="react">
Complete React course
<span class ="cprice">${myprice}</span>
</li>
*/

const ul = document.createElement("ul");
ul.innerHTML("");

const li = document.createElement("li");
li.classList.add("react");
const cname =document.createTextNode(courses[0].name);
li.appendChild(cname);

const span = document.createElement("span");
span.classList.add("price");
const cprice=document.createTextNode(courses[0].price);
span.appendChild(cprice);

li.append(span);


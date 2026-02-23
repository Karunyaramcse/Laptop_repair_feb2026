class User{
    constructor(name,email){
        this.name=name;
        this.email=email;
    }
    static login(){
        return "Logged In Only admin can do";
    }

    getInfo(){
        return `Hi ${this.name}`
    }
}

class Subuser extends User{
    constructor(name,email,rno){
        super();
        this.name =name;
        this.email=email;
        this.rno =rno;
    }
    getrno(){
        return `${this.rno} and ${super.login()}`;
    }

    logins(){
        console.log("Log by subuser");
    }
}

var sub = new Subuser("ram","em",10);
sub.login();
console.log( sub.getInfo());
console.log(sub.getrno());


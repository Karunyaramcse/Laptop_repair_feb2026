class User{
    constructor(name,rno){
        this.name =name;
        this.rno=rno;
    }
    #courseList=["Boom"]
    setCourse(course){
        this.#courseList.push(course);
    }
    getInfo(){   //---------> A getter
        return this.#courseList
    }
}

var me =new User("ram",12);
console.log( me.setCourse("Biology"));
console.log(me.getInfo())

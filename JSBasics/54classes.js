class User{
    constructor(name,rno){
        this.name=name;
        this.rno=rno;
    }
    courseList=[];
    getInfo(){
        return `${this.name} and his roll no is ${this.rno}`;
    }
    getCourseList(lists){
        this.courseList.push(lists);
        return this.courseList;
    }

}

module.exports =User;
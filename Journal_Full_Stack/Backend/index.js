const express=require('express');
const cors=require('cors');
const bcrypt=require('bcrypt');
const path = require('path');

const app=express();
app.use(cors());
app.use(express.urlencoded({extended: true}));
app.use(express.static(path.join(__dirname, '..', 'Frontend')));
// app.get('/',(req,res)=>{
//     console.log(req); 
//     res.status(200).json({message:"Successful"});
// })

app.get('/', (req, res) => {
    res.sendFile(path.join(__dirname, '..', 'Frontend', 'Login.html'));
});

app.post('/register',async (req,res)=>{
    try{
        res.status(200).json({message:'Registration Successful...'})
    } catch(err){
        console.log(err);
        res.status(500).json({message:'Error while hashing the passwords'})
    }
    console.log(req.body);
    const {email,password} = req.body;
    console.log(email);
    console.log(password);
    const hashedPassword = await bcrypt.hash(password,10); //hashed password;
    console.log("hashedpass is: ",hashedPassword);
    //Later we will store this hashed password in the db as {email,hashedPassword}
})



app.post('/login', async (req,res)=>{
    const {email,password} = req.body;
    const hash_original='$2b$10$cRNqAKXdtCxNOo9dcy6SZO57snAJkTkELQ.rAqhbysRScjvKH59ly'
    let response = await bcrypt.compare(password,hash_original);
    res.status(200).send('Matched');
})


app.post('/newPost',async (req,res)=>{
    console.log(req.body);
    const {postTitle,postDescript}=req.body
    console.log("Post Added Successfully");
    console.log("New Desc"+ postDescript);
    
    
})








app.listen(3000,()=>{
    console.log("Server is started..");
    
})

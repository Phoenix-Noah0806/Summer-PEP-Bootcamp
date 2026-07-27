import express from express;
const app=express();

app.get('/',(req ,res)=>{
    res.send("Hey There!!!");
})

app.listen(3000,()=>{
    console.log("Server is running ")
})
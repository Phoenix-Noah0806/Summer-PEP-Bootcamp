const express=require('express');
const sendOrder=require('./producer');
const app=express();
app.use(express.json());
let orderId=1;
app.post('/orders',async (req,res)=>{
    const order={
        orderId:orderId++,
        customer:req.body.customer,
        product:req.body.product,
        quantity:req.body.quantity

    };
    try{
        await sendOrder(order);
        res.status(200).json({
            message:"Order Published to kafka",order
        })
    }
    catch(err){
        console.log(err);
        res.status(500).json({
            message:"Kafka Error"
        })
    }

})
const port=process.env.PORT || 3000;

app.listen(port,()=>{
    console.log(`Running at port ${port}`)
})

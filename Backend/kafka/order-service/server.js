const express=require('express');
const app=express();
app.use(express.json());
let orderId=1;
app.post('/orders',async (req,res)=>{
    const order={
        orderId:orderId++,
        customer:req.body.customer,
        product:req.body.product,
        quantity:req.body.quantity

    }

})
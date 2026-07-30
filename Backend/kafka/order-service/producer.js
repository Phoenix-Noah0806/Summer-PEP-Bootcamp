const {Kafka}=require('kafkajs');
const kafka=new Kafka({
    clientId:'order-service',
    brokers:['kafka:9092']
});
const producer=kafka.producer();

async function sendOrder(order){
    await producer.connect();
    await producer.send({
        topic:"order-topic",
        messages:[
            {
                value:JSON.stringify(order)
            }
        ]
    })
    console.log("Order Published to kafka")
    await producer.disconnect()

}

module.exports=sendOrder

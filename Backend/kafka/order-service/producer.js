const {Kakfa}=require('kafkajs');
const kafka=new Kafka({
    clientId:'order-service',
    brokers:['kafka:9092']
});

async function sendOrder(order){
    
}


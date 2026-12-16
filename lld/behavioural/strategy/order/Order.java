package order;

import pay.PayStrategy;

public class Order {
    private PayStrategy payStrategy;

    public Order(PayStrategy payStrategy) {
        this.payStrategy = payStrategy;
    }

    public void switchPayStrategy(PayStrategy payStrategy){
        this.payStrategy = payStrategy;
    }

    public void payForOrder(){
        payStrategy.pay();
    }
}

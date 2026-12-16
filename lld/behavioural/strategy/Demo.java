import order.Order;
import pay.CreditCardPayStrategy;
import pay.PaypalPayStrategy;

public class Demo {
    public static void main(String[] args) {
        Order order1 = new Order(new CreditCardPayStrategy());
        order1.payForOrder();

        Order order2 = new Order(new PaypalPayStrategy());
        order2.payForOrder();

        order1.switchPayStrategy(new PaypalPayStrategy());
        order1.payForOrder();

    }
}

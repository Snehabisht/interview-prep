package pay;

public class PaypalPayStrategy implements PayStrategy{
    @Override
    public void pay() {
        System.out.println("Paying by paypal");
    }
}

package pay;

public class CreditCardPayStrategy implements PayStrategy{
    @Override
    public void pay() {
        System.out.println("Paying by credit card strategy");
    }
}

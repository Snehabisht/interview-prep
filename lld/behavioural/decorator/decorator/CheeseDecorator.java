package decorator;

import component.IPizza;

public class CheeseDecorator extends ToppingsDecorator{

    public CheeseDecorator(IPizza iPizza) {
        super(iPizza);
    }

    @Override
    public int cost() {
        return this.iPizza.cost() + 50;
    }
}

package decorator;

import component.IPizza;

public class SundriedTomatoesDecorator extends ToppingsDecorator{

    public SundriedTomatoesDecorator(IPizza iPizza) {
        super(iPizza);
    }

    @Override
    public int cost() {
        return this.iPizza.cost()+200;
    }
}

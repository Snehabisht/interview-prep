package decorator;

import component.IPizza;

public class SundriedTomatoesDecorator implements IPizza, IToppingsDecorator{

    IPizza iPizza;

    public SundriedTomatoesDecorator(IPizza iPizza) {
        this.iPizza = iPizza;
    }

    @Override
    public int cost() {
        return this.iPizza.cost()+200;
    }
}

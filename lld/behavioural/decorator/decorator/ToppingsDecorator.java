package decorator;

import component.IPizza;

public abstract class ToppingsDecorator implements IPizza{

    final IPizza iPizza;

    public ToppingsDecorator(IPizza iPizza) {
        this.iPizza = iPizza;
    }

    @Override
    public int cost() {
        return 20;
    }
}

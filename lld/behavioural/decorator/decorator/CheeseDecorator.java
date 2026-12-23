package decorator;

import component.IPizza;

public class CheeseDecorator implements IToppingsDecorator, IPizza{
    private IPizza iPizza;

    public CheeseDecorator(IPizza iPizza) {
        this.iPizza = iPizza;
    }


    @Override
    public int cost() {
        return this.iPizza.cost() + 50;
    }
}

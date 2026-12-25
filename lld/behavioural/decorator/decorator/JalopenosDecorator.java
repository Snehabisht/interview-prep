package decorator;

import component.IPizza;

public class JalopenosDecorator extends ToppingsDecorator{

    public JalopenosDecorator(IPizza iPizza) {
        super(iPizza);
    }


    @Override
    public int cost() {
        return this.iPizza.cost() + 150;
    }
}

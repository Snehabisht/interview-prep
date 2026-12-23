package decorator;

import component.IPizza;

public class JalopenosDecorator implements IToppingsDecorator, IPizza{

    private IPizza iPizza;

    public JalopenosDecorator(IPizza iPizza) {
        this.iPizza = iPizza;
    }


    @Override
    public int cost() {
        return this.iPizza.cost() + 150;
    }
}

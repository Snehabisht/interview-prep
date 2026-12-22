package observable;

import observer.IObserver;

import java.util.ArrayList;
import java.util.List;

public class WeatherStationObservable implements IObservable{

    public WeatherStationObservable() {
        this.temperature = 0;
        this.observers = new ArrayList<>();
    }

    int temperature;
    List<IObserver> observers;

    @Override
    public void registerSubscriber(IObserver observer) {
        observers.add(observer);
    }

    @Override
    public void removeSubscriber(IObserver observer) {
        observers.remove(observer);
    }

    @Override
    public void notifySubscribers() {
        this.setTemperature();
        for(IObserver observer : observers){
            observer.update();
        }
    }

    public int getTemperature(){
        return this.temperature;
    }

    void setTemperature() {
        this.temperature += 10;
    }
}

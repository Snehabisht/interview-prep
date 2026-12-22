package observer;

import observable.WeatherStationObservable;

public class MobilePhoneObserver implements IObserver{

    WeatherStationObservable weatherStationObservable;

    public MobilePhoneObserver(WeatherStationObservable weatherStationObservable) {
        this.weatherStationObservable = weatherStationObservable;
    }

    @Override
    public void update() {
        System.out.println("Mobile Phone Observer : Weather changed to " + this.weatherStationObservable.getTemperature());
    }
}

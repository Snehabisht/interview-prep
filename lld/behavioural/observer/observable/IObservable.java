package observable;

import observer.IObserver;

public interface IObservable {
    void registerSubscriber(IObserver observer);
    void removeSubscriber(IObserver observer);
    void notifySubscribers();
}

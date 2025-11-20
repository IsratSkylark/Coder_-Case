#include<iostream>
using namespace std;
class Ticket
{
protected:
    string ticketID,source,destination;
    float distance;
public:
    void setTicketInfo(string id,string src,string dest,float dist)
    {
        ticketID=id;
        source=src;
        destination=dest;
        distance=dist;
    }
    void displayTicketInfo()
    {
        cout<<"Ticket ID :"<<ticketID<<endl;
        cout<<"Source :"<<source<<endl;
        cout<<"Destination :"<<destination<<endl;
        cout<<"Distance(km) :"<<distance<<endl;
    }
virtual float calculateFare()
{
    return distance*1.0;
}};
class TrainTicket:private Ticket{
private:
    string coachType;
public:
    void setTrainInfo(string id,string src,string dest,float dist,string coach)
    {
        setTicketInfo(id,src,dest,dist);
        coachType=coach;
    }
    float calculateFare()
    {
        float fare=distance*1.0;
        if(coachType=="AC")
            fare=fare+200;
        else if(coachType=="Sleeper")
            fare=fare+100;
        else if(coachType=="General")
            fare=fare+0;

    return fare;
    }
    void displayTrainTicket()
    {
        cout<<"\nTrain Ticket Details\n"<<endl;
        displayTicketInfo();
        cout<<"coach Type :"<<coachType<<endl;
        cout<<"Total Fare :"<<calculateFare()<<endl;
    }};
    class FlightTicket:protected Ticket{
    protected:
        string seatClass;
        float luggageWeight;
    public:
        void setFlightInfo(string id,string src,string dest,float dist,string seat,float luggage)
        {
            setTicketInfo(id,src,dest,dist);
            seatClass=seat;
            luggageWeight=luggage;
        }
        float calculateFare()
        {
            float fare=distance*25.0;
            if(seatClass=="Business")
                fare=fare+20000;
             if(luggageWeight>20)
             {
                fare=fare+(luggageWeight-20)*5000;
             }
             return fare;
        }
        void displayFlightTicket()
        {
            cout<<"\nFlight Ticket Details \n"<<endl;
            displayTicketInfo();
            cout<<"Seat Class :"<<seatClass<<endl;
            cout<<"Luggage(kg) :"<<luggageWeight<<endl;
            cout<<"Total Fare :"<<calculateFare()<<endl;
        }};
        int main()
        {
            TrainTicket t1;
            t1.setTrainInfo("T105","Dhaka","Chittagong",250,"AC");
            t1.displayTrainTicket();
            FlightTicket f1;
            f1.setFlightInfo("F204","Dhaka","Dubai",4600,"Business",28);
            f1.displayFlightTicket();
        };

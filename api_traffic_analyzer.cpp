#include<iostream>
#include<vector>
#include<string>

using namespace std;

struct APIRequest{
    string ipAddress;
    string endpoint;
    int statusCode;
    int responseTime;
};

void addRequest(vector<APIRequest>& requests);

int main(){

    vector<APIRequest>requests;

    cout<<"=======================================\n";
    cout<<"API Traffic & Abuse Detection System\n";
    cout<<"=======================================\n";

    addRequest(requests);

    return 0;
}

void addRequest(vector<APIRequest>& requests){

    APIRequest newRequest;

    cout<<"enter IP Address: ";
    cin>>newRequest.ipAddress;

    cout<<"enter API Endpoint: ";
    cin>>newRequest.endpoint;

    cout<<"Enter HTTP Status Code: ";
    cin>>newRequest.statusCode;

    cout<<"Enter Response Time (ms): ";
    cin>>newRequest.responseTime;

    requests.push_back(newRequest);

    cout<<"\nAPI Request Added Successfully!\n";
}
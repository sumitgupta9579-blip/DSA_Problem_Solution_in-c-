class Solution {
public:
    int calPoints(vector<string>& ops) {
        stack<int> h1;
        for(int i=0;i<ops.size();i++){
            if(ops[i] == "+"){
                int num1 = h1.top();
                h1.pop();
                int num2 = h1.top();
                h1.push(num1);
                h1.push(num1 + num2);
            }
            else if(ops[i]=="C"){
                h1.pop();
            }
            else if(ops[i]=="D"){
                int num = h1.top();
                h1.push(num*2);
            }
            else{
                int num = stoi(ops[i]);
                h1.push(num);
            }
        }

        int sum = 0 ; 
        while(h1.size() != 0){
            sum += h1.top();
            h1.pop();

        }
        return sum;
    }
};
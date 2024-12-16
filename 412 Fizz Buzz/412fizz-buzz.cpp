
class Solution {
   std::vector<string> text = {}; 

public:
    vector<string> fizzBuzz(int n) {
        for(int i=1; i <= n;i++)
        {
            if(i % 3 == 0 && i % 5 == 0)
            {
                text.push_back("FizzBuzz");
                //return "FizzBuzz";
            }
            else if(i % 3 ==0)
            {
                text.push_back("Fizz");
            }
            else if(i % 5 ==0)
            {
                text.push_back("Buzz");
            }
            else
            {
                text.push_back(std::to_string(i));
                
            }

        }
        return text;

        
    }


};
class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded_string;

        for(string s: strs){
            encoded_string += std::to_string(s.size());
            encoded_string += '#';
            encoded_string += s;
        }

        cout<<"Encoded string: "<<encoded_string<<endl;

        return encoded_string;
    }

    vector<string> decode(string s) {
        vector<string> decoded_strs;

        int i=0;
        int n= static_cast<int>(s.length());

        while(i<n){
            int base = i;
            while(s[i]!='#'){ //until the pound sign
                i++;
            }
            int len = stoi(s.substr(base, i-base));

            i++; //skipping the pound sign

            decoded_strs.push_back(s.substr(i, len));
            
            i+=len;
        }

        return decoded_strs;
    }
};

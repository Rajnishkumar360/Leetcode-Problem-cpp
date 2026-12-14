class Solution {
public:
    bool isValidIPv4(string &queryIP){
        int dots =0;
        int n = queryIP.size();
        for(int i=0;i<n;i++){
            if(queryIP[i]=='.') dots++;
        }
        if(dots!=3) return false;
        int st = 0;
        n = queryIP.size();
        for(int i=0;i<=n;i++){
            if(i==n || queryIP[i]=='.'){
                string pt = queryIP.substr(st,i-st);
                st = i+1;
                if(pt.empty()||pt.size()>3) return false;
                if(pt.size()>1 && pt[0]=='0') return false;
                int num = 0;
                for(int j=0;j<pt.size();j++){
                    if(pt[j]<'0' || pt[j]>'9') return false;
                    num = num*10+(pt[j]-'0');
                }
                if(num>255) return false;
            }
        }
        return true;
    }
    bool isValidIPv6(string &queryIP){
        int n = queryIP.size();
        int colons =0;
        for(int i=0;i<n;i++){
            if(queryIP[i]==':') colons++;
        }
        if(colons!=7) return false;
        int st = 0;
        n = queryIP.size();
        for(int i=0;i<=n;i++){
            if(i==n || queryIP[i]==':'){
                string pt = queryIP.substr(st,i-st);
                st = i+1;
                if(pt.empty() || pt.size()>4) return false;
                for(int j=0;j<pt.size();j++){
                char c = pt[j];
                bool isDigit = (c>='0' && c<='9');
                bool isLowerHex = (c>='a' && c<='f');
                bool isUpperHex = (c>='A' && c<='F');
                if(!isDigit && !isLowerHex && !isUpperHex){
                    return false;
                }
                }
            }
        }
        return true;
    }
    string validIPAddress(string queryIP) {
        if(isValidIPv4(queryIP)){
            return "IPv4";
        }
        if(isValidIPv6(queryIP)){
            return "IPv6";
        }
        return "Neither";
    }
};
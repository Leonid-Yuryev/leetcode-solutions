class Solution {
public:
    vector<string> subdomainVisits(vector<string>& cpdomains) {
        unordered_map<string, int> domainVisits;

        for (const string& cpdomain : cpdomains) {
            int index = 0;
            while (cpdomain[index] != ' ')
                ++index;

            int visits = stoi(cpdomain.substr(0, index));

            domainVisits[cpdomain.substr(++index)] += visits;
            while (index < cpdomain.size()) {
                if (cpdomain[index] == '.')
                    domainVisits[cpdomain.substr(index + 1)] += visits;

                ++index;
            }
        }


        vector<string> result;
        for (auto& [domain, visits] : domainVisits)
            result.push_back(to_string(visits) + ' ' + domain);

        return result;
    }
};
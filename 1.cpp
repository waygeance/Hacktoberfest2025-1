//Name:Bhavya Singh
//College: IIIT-K
//Codechef: waygeance
//CodeForces: waygeance
//Leetcode: waygeance
//Linkedin: waygeance

#include<bits/stdc++.h>
#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/tree_policy.hpp>

using namespace std;
using namespace __gnu_pbds;



#define fastio() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL)
#define MOD 1000000007
#define MOD1 998244353
#define INF 1e18
#define endl "\n"
#define pb push_back
#define pob pop_back
#define mp make_pair
#define ff first
#define ss second
#define PI 3.141592653589793238462
#define setbits __builtin_popcountll
#define sz(x) ((int)(x).size())
#define all(x) (x).begin(), (x).end()
#define maxele(x) *max_element((x).begin(), (x).end())
#define minele(x) *min_element((x).begin(), (x).end())
#define rep(i, a, n) for (int i = a; i < n; i++)

typedef long long ll;
typedef unsigned long long ull;
typedef long double lld;
typedef tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> pbds; // find_by_order, order_of_key

    // pbds A; // declaration

    // // Inserting elements - 1st query
    // A.insert(n);
    // // ordered set only contains unique values

    // // A contains
    // cout << "A = ";
    // for (auto i : A)
    //     cout << i << " ";
    // cout << endl;

    // // finding kth element - 4th query
    // cout << "kth element: " << *A.find_by_order(k) << endl;
    
    // // finding number of elements smaller than X 
    // cout << "No. of elems smaller than x: " << A.order_of_key(x) << endl;

#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x <<" "; _print(x); cerr << endl;
#else
#define debug(x)
#endif

void _print(ll t) {cerr << t;}
void _print(int t) {cerr << t;}
void _print(string t) {cerr << t;}
void _print(char t) {cerr << t;}
void _print(lld t) {cerr << t;}
void _print(double t) {cerr << t;}
void _print(ull t) {cerr << t;}

template <class T, class V> void _print(pair <T, V> p);
template <class T> void _print(vector <T> v);
template <class T> void _print(set <T> v);
template <class T, class V> void _print(map <T, V> v);
template <class T> void _print(multiset <T> v);
template <class T, class V> void _print(pair <T, V> p) {cerr << "{"; _print(p.ff); cerr << ","; _print(p.ss); cerr << "}";}
template <class T> void _print(vector <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T> void _print(set <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T> void _print(multiset <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T, class V> void _print(map <T, V> v) {cerr << "[ "; for (auto i : v) {_print(i); cerr << " ";} cerr << "]";}

ll min(ll a, ll b) { return a < b ? a : b; }
//cout << min(10, 20) << endl;  // Output: 10

ll max(ll a, ll b) { return a > b ? a : b; }
//cout << max(15, 10) << endl;  // Output: 15

ll gcd(ll a, ll b) { return b == 0 ? a : gcd(b, a % b); }
//cout << gcd(60, 48) << endl;  // Output: 12

ll lcm(ll a, ll b) { return a / gcd(a, b) * b; }
//cout << lcm(12, 15) << endl;  // Output: 60

string to_upper(string a) { for (char &c : a) if (c >= 'a' && c <= 'z') c -= 'a' - 'A'; return a; }
//cout << to_upper("hello world") << endl;  // Output: HELLO WORLD

string to_lower(string a) { for (char &c : a) if (c >= 'A' && c <= 'Z') c += 'a' - 'A'; return a; }
//cout << to_lower("HELLO WORLD") << endl;  // Output: hello world

bool isprime(ll a) { if (a == 1) return 0; for (int i = 2; i <= round(sqrt(a)); ++i) if (a % i == 0) return 0; return 1; }
//cout << prime(29) << endl;  // Output: 1 (true)
//cout << prime(30) << endl;  // Output: 0 (false)

vector<ll> sieve(int n) { vector<bool> is_prime(n + 1, true); is_prime[0] = is_prime[1] = false; for (int i = 2; i * i <= n; ++i) if (is_prime[i]) for (int j = i * i; j <= n; j += i) is_prime[j] = false; vector<ll> primes; for (int i = 2; i <= n; ++i) if (is_prime[i]) primes.push_back(i); return primes; }
// vector<ll> primes = sieve(10);
// for (ll p : primes) cout << p << " ";
// // Output: 2 3 5 7

void prime_fact(int n) { for (int i = 2; i <= sqrt(n); ++i) if (n % i == 0) { cout << i << " "; while (n % i == 0) n /= i; } if (n > 1) cout << n; cout << endl; }
// prime_fact(100);
// // Output: 2 5

ll ncr(ll n, ll r) { if (n < r) return 0; if (r == 0 || r == n) return 1; ll upper = 1, lower = 1; for (int i = 1; i <= r; ++i) { upper *= (n - i + 1); lower *= i; } return upper / lower; }
// cout << ncr(10, 3);
// // Output: 120

struct Edge 
{
    int u,v;
    ll w;

    bool operator<(const Edge& o) const 
    {
        return w < o.w;
    }
};

struct DSU 
{
    vector<int> par;
    DSU(int n){par.resize(n+1);iota(all(par),0);}

    int find(int x)
    {
        return par[x]==x?x:par[x]=find(par[x]);
    }

    void unite(int a,int b)
    {
        a=find(a);
        b=find(b);
        if(a!=b)par[a]=b;
    }
};

int main()
{
    #ifndef ONLINE_JUDGE
    freopen("debug.txt", "w", stderr);
    freopen("abc.txt", "r", stdin);
    #endif

    fastio();
    clock_t start_time = clock();
    
    ll t,n,m,i,j,k,x,y,tc;
    cin>>t;
    tc=1;

    while(t--)
    {   
        cin>>n;
        vector<ll> a(n);
        rep(i,0,n) cin>>a[i];

        vector<Edge> edges;
        rep(i,0,n) edges.pb({0,i+1,a[i]});
        rep(i,0,n-1) edges.pb({i+1,i+2,abs(a[i]-a[i+1])});

        sort(all(edges));
        DSU dsu(n);
        ll ans=0; 
        int cnt=0;

        for(auto &e:edges)
        {
            if(dsu.find(e.u)!=dsu.find(e.v))
            {
                dsu.unite(e.u,e.v);
                ans=e.w;
                cnt++;
                if(cnt==n) break;
            }
        }

        cout<<"Case #"<<tc<<": "<<ans<<endl;
        tc++;
    }
    
    clock_t end_time = clock();
    cerr << "Time : " << fixed << setprecision(2) << ((double)(end_time - start_time)) / CLOCKS_PER_SEC << " sec" << endl;
}
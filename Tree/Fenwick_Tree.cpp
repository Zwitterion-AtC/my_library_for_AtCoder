// Source: https://github.com/Zwitterion-AtC/my_library_for_AtCoder/tree/main/Tree/Fenwick_Tree.cpp
//Fenwick Tree
class Fenwick_Tree{
  int size;
  vector<int64_t> fenwick_tree;
  
  int64_t summation_from_1(const int i){
    int64_t S = 0;
    int idx = i;
    while(idx){
      S += fenwick_tree[idx];
      idx -= (idx & ((-1) * idx));
    }
    return S;
  }

public:
  Fenwick_Tree(int n) : size(n), fenwick_tree(vector<int64_t>(n + 1, 0)) {}
  void add(const int i, const int delta){
    int idx = i;
    while(idx <= size){
      if(idx == 0){
        cout << "idx=0!\n";
        break;
      }
      fenwick_tree[idx] += delta;
      idx += (idx & ((-1) * idx));
    }
    return;
  }

  int64_t sum(const int i1, const int i2){
    //from i1 to i2
    //if i1 = 0, i1 is regarded as 1
    if(i1 == 0) cout << "i1=0!\n";
    return (summation_from_1(i2) - summation_from_1(max(i1 - 1, 0)));
  }
};

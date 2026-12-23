// Source: https://github.com/Zwitterion-AtC/my_library_for_AtCoder/tree/main/Graph/Dijkstra.hpp
struct Dijkstra{
  int to;
  int64_t cost;
  Dijkstra(int i, int64_t c) : to(i), cost(c) {}

  bool operator<(const Dijkstra &x) const{
    if(cost != x.cost) return cost > x.cost;
    else return to > x.to;
  }
};

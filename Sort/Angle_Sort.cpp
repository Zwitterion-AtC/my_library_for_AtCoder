// Source: https://github.com/Zwitterion-AtC/my_library_for_AtCoder/tree/main/Sort/Angle_Sort.cpp
struct point{
  int x, y;

  bool half() const{
    if(y > 0) return true;
    else if(y == 0 && x > 0) return true;
    else return false;
  }

  bool operator<(const point &p) const{
    if(half() ^ p.half()) return half();
    int64_t cross = 1LL * x * p.y - 1LL * y * p.x;
    return cross > 0;
  }

  bool operator>(const point &p) const{
    if(half() ^ p.half()) return p.half();
    int64_t cross = 1LL * x * p.y - 1LL * y * p.x;
    return cross < 0;
  }

  bool operator==(const point &p) const{
    if(half() ^ p.half()) return false;
    int64_t cross = 1LL * x * p.y - 1LL * y * p.x;
    return cross == 0;
  }
};

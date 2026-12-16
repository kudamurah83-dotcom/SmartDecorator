#include "DecorationEngine.hpp"
#include <algorithm>
namespace smartdecorator {
static int dist(RGB a,RGB b){int r=int(a.r)-b.r,g=int(a.g)-b.g,bl=int(a.b)-b.b;return r*r+g*g+bl*bl;}
static RGB avg(const std::vector<RGB>& v){if(v.empty())return{80,190,255};unsigned r=0,g=0,b=0;for(auto c:v){r+=c.r;g+=c.g;b+=c.b;}return{uint8_t(r/v.size()),uint8_t(g/v.size()),uint8_t(b/v.size())};}
Palette analysePalette(const std::vector<RGB>& s){
 if(s.empty())return{{70,190,255},{155,90,255},{255,220,90},{20,20,38}};
 RGB primary=avg(s);auto bright=[](RGB c){return int(c.r)+c.g+c.b;};
 RGB hi=*std::max_element(s.begin(),s.end(),[&](RGB a,RGB b){return bright(a)<bright(b);});
 RGB lo=*std::min_element(s.begin(),s.end(),[&](RGB a,RGB b){return bright(a)<bright(b);});
 RGB second=s.front();int far=-1;for(auto c:s){int d=dist(c,primary);if(d>far){far=d;second=c;}}
 return{primary,second,hi,lo};
}
std::vector<Suggestion> makeSuggestions(const Palette& p,Density d,bool behind,bool around){
 std::vector<Suggestion> o;int n=d==Density::Low?2:d==Density::Medium?4:7;
 if(behind){o.push_back({DecorationKind::BackgroundPattern,p.shadow,.35f,1.f,"Subtle grid or diagonal geometric pattern."});o.push_back({DecorationKind::StructuralBeam,p.secondary,.55f,1.f,"Layered beams and silhouettes behind play area."});if(n>=4)o.push_back({DecorationKind::GeometricMotif,p.primary,.45f,.8f,"Repeat motif derived from dominant block shape."});}
 if(around){o.push_back({DecorationKind::BlockOutline,p.accent,.9f,1.f,"Outline block edges with palette highlight."});o.push_back({DecorationKind::CornerAccent,p.secondary,.8f,.7f,"Add corner brackets and edge accents."});if(n>=4)o.push_back({DecorationKind::GlowAccent,p.primary,.7f,.65f,"Use restrained glow without hiding readable edges."});if(n>=7)o.push_back({DecorationKind::GeometricMotif,p.accent,.65f,.5f,"Add triangles, diamonds and circles near blocks."});}
 return o;
}
}

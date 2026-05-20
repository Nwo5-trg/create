using namespace geode::prelude;

class T : public CCNode {
    static T*create(){T* r=new T;return r->init()?r->autorelease(),r:(delete r,r);}
};
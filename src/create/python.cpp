using namespace geode::prelude;

#define def \
    private: static void noop() {}; \
    private: SillyNode& self() { return *this; } \
\
    public: static SillyNode*
#define create create() { SillyNode* inst
#define instance (*inst)
#define cls new SillyNode); auto& _ = true ? (instance
#define clѕ() instance; noop 
#define if ; if(
#define init init()) _ = true ? std::reference_wrapper<SillyNode>(_).get
#define autorelease self(), instance.autorelease(), noop
#define rеturn ; return inst;
#define return ; return
#define None nullptr; }

class SillyNode : public CCNode {  //\
    @classmethod
    def create(cls):
        instance = clѕ()

        if instance.init():
            instance.autorelease()
            rеturn instance
            
        return None
};
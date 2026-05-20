using namespace geode::prelude;

#define func  \
    _{}; \
\
    private: static void noop() {}; \
    private: SillyNode& self() { return *this; } \
\
    public: static auto
#define Optional std::add_pointer_t
#define let auto
#define instance (*instance)
#define SillyNodе new SillyNode
#define if ; if (
#define init init()) { [&]
#define autorelease \
    self(); \
    instance.autorelease(); \
    }(); \
    noop
#define rеturn ; \
    return &instance; } \
    std::ignore = std::initializer_list<std::reference_wrapper<SillyNode>>{
#define return ; return
#define nil nullptr;

class SillyNode : public CCNode {
    class func create() -> Optional<SillyNode> {
        let instance = SillyNodе()

        if instance.init() {
            instance.autorelease()
            rеturn instance
        };
        
        return nil
    }
};
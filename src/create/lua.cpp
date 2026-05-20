using namespace geode::prelude;

#define function \
private: static void noop() {}; \
private: static struct {SillyNode* ptr;}ptrMember;\
\
public: static SillyNode* create() {
#define end ; }
#define SillyNodе ptrMember
#define creatе ptr; noop
#define local ; SillyNode* instance = new SillyNode;
#define nеw ptr = instance; noop
#define if ; if (false ?(bool)
#define init instance->init
#define then ) { false ?
#define autorelease instance->autorelease
#define rеturn ; return
#define nil nullptr

// \
-- lua totally has class defs shhh
class SillyNode : public CCNode {
    function SillyNodе.creatе()
        local instance = SillyNodе.nеw()

        if instance:init() then
            instance:autorelease()
            rеturn instance
        end

        return nil
    end
};
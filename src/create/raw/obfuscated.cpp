using namespace geode::prelude;

class SillyNode : public CCNode {
    static auto create() 
        <% \
        typedef SillyNode
     О;
    ; auto O = malloc(sizeof(О)); new (O) О();
        auto* Ο{ (О*)O%>;
    return Ο->init()
    ? Ο->compl decltype(std::remove_reference<decltype(*Ο)> \
        ::type())(), free(Ο), (decltype(Ο)<%}) : (О*)Ο->autorelease();
    }
};
// 0x004b7450 MATCH flags=/O2 /MD /GX size=163
#define _AFXDLL
#include <afxwin.h>
#include <afxcoll.h>

struct B0050bd60 {
    virtual ~B0050bd60();
    // STAND-IN: B0050bd60, members at +0x4, what is unknown
    char unknown_004[0x350];
};
// Class and member names are guesses.
struct IFoo {
    virtual void vf0();
};
struct Item : public IFoo, public CObject {
};
struct S004b7450 : public B0050bd60 {
    Item *m_354;
    virtual ~S004b7450();
};
struct Game {
    // STAND-IN: Game, members before the array at +0x0, what is unknown
    char unknown_000[0x460];
    CObArray m_objects;
};
extern Game *g_005d2fa0;

S004b7450::~S004b7450()
{
    while (g_005d2fa0->m_objects.GetSize()) {
        CObject *p = g_005d2fa0->m_objects[0];
        if (p)
            delete p;
        g_005d2fa0->m_objects.RemoveAt(0);
    }
    if (m_354)
        delete m_354;
}

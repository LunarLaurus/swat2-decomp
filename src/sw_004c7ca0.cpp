// 0x004c7ca0 MATCH flags=/O2 /MD /GX size=178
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
struct Entry {
    void fn_00470a60();
};
struct S004c7ca0 : public B0050bd60 {
    Item *m_354;
    // STAND-IN: S004c7ca0, members at +0x358, what is unknown
    char unknown_358[0x94];
    Entry *m_3ec;
    virtual ~S004c7ca0();
};
struct Game {
    // STAND-IN: Game, members before the array at +0x0, what is unknown
    char unknown_000[0x460];
    CObArray m_objects;
};
extern Game *g_005d2fa0;

S004c7ca0::~S004c7ca0()
{
    while (g_005d2fa0->m_objects.GetSize()) {
        CObject *p = g_005d2fa0->m_objects[0];
        if (p)
            delete p;
        g_005d2fa0->m_objects.RemoveAt(0);
    }
    if (m_354)
        delete m_354;
    if (m_3ec)
        m_3ec->fn_00470a60();
}

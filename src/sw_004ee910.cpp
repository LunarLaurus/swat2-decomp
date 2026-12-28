// 0x004ee910 MATCH flags=/O2 /MD /GX size=93
#define _AFXDLL
#include <afxwin.h>
#include <afxcoll.h>

// Class and member names are guesses.
struct B004ffad0 {
    B004ffad0();
    ~B004ffad0();
    virtual void vf0();
    static void __stdcall operator delete(void *);
    // STAND-IN: B004ffad0, members at +0x4, what is unknown
    char unknown_004[0x30];
};
struct C0054f9d8 : public B004ffad0 {
    CPtrArray m_34;
    // STAND-IN: C0054f9d8, members at +0x48, what is unknown
    char unknown_048[0x8];
    virtual void vf0();
};

B004ffad0 *fn_004ee910()
{
    return new C0054f9d8;
}

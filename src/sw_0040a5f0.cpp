// 0x0040a5f0 MATCH flags=/O2 /MD /GX size=109
#define _AFXDLL
#include <afxwin.h>

class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: CDataObject * GetProperties(void); };

// Class and member names are guesses.
struct I1 {
    virtual void vf0();
};
struct I2 {
    virtual void vg0();
};
struct B0043edd0 : public I1, public I2 {
    virtual ~B0043edd0();
    // STAND-IN: B0043edd0, members at +0x8, what is unknown
    char unknown_008[0x14];
};
struct S0040a5f0 : public B0043edd0 {
    CGraphicalObject *m_1c;
    char m_20;
    virtual ~S0040a5f0();
    virtual void vf0();
    virtual void vg0();
};

S0040a5f0::~S0040a5f0()
{
    if (m_20)
        m_1c->GetProperties()->SetProperty(0x46, 0);
}

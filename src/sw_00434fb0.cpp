// 0x00434fb0 MATCH flags=/O2 /MD /GX size=109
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
struct S00434fb0 : public B0043edd0 {
    int f1c;
    CGraphicalObject *m_20;
    char m_24;
    virtual ~S00434fb0();
    virtual void vf0();
    virtual void vg0();
};

S00434fb0::~S00434fb0()
{
    if (m_24)
        m_20->GetProperties()->SetProperty(0x46, 0);
}

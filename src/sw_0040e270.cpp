// 0x0040e270 MATCH flags=/O2 size=84
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0; int unk4; int f8; int unkc; int unk10; int f14; int f18; int fn_0040e270(void); int fn_0040e2d0(void); int fn_0040e540(void); int fn_0040e940(void); };

int S1::fn_0040e270(void)
{
    int v0 = (int)((class CGraphicalObject *)this->f8)->GetProperties();

    switch (((class CDataObject *)v0)->GetByteProperty(0, 0) & 0xff) {
    default:
        break;
    case 7:
        return this->fn_0040e540();
    case 5:
        return this->fn_0040e2d0();
    case 2:
        return this->fn_0040e940();
    }
    this->f14 = 1;
    this->f18 = 1;
    return 1;
}

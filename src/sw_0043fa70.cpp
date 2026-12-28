// 0x0043fa70 OPEN flags=/O2 size=64
// OPEN: DIFFERENT byte 7 (address 0x0043fa77) differs; DISTANCE order=5 size=0 slots=0 regs_local=0 regs_eval=0 bytes=43
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[89]; int f164; int fn_0043fa70(void); };

int S1::fn_0043fa70(void)
{
    class CDataObject *v1;
    int v3;
    int v0;

    v0 = this->f164;
    if (v0) {
        v0 -= 1;
        this->f164 = v0;
        v3 = ((int *)this)[v0 + 90];
        ((int *)this)[v0 + 90] = 0;
    } else {
        v3 = 0;
        v1 = (class CDataObject *)(int)((class CGraphicalObject *)this)->GetProperties();
        v1->SetProperty(0x2c, (unsigned char)0);
    }
    return v3;
}

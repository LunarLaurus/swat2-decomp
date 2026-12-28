// 0x0043fa70 OPEN flags=/O2 size=64
// OPEN: DIFFERENT byte 7 (address 0x0043fa77) differs; DISTANCE order=2 size=0 slots=0 regs_local=1 regs_eval=0 bytes=36
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0[89]; int f164; int fn_0043fa70(void); };

int S1::fn_0043fa70(void)
{
    int v4;
    int v0;

    if (v0 = this->f164) {
        this->f164 = --v0;
        v4 = ((int *)this)[v0 + 90];
        ((int *)this)[v0 + 90] = 0;
        goto out;
    }
    v4 = (int)((class CGraphicalObject *)this)->GetProperties();
    ((class CDataObject *)0)->SetProperty(0x2c, 0);
out:
    return v4;
}

// 0x0043fa70 OPEN flags=/O2 size=64
// OPEN: DIFFERENT size differs: the object's function "?fn_0043fa70@S1@@QAEXXZ" is 48 bytes, declared 64; DISTANCE order=9 size=16 slots=0 regs_local=0 regs_eval=0 bytes=32
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0[89]; int f164; void fn_0043fa70(void); };

void S1::fn_0043fa70(void)
{
    int v0;
    int v1;

    v0 = this->f164;
    if (v0) {
        v1 = v0 - 1;
        this->f164 = v1;
        ((int *)this)[v1 + 90] = 0;
        return;
    }
    ((class CDataObject *)(int)((class CGraphicalObject *)this)->GetProperties())->SetProperty(0x2c, (unsigned char)0);
}

// 0x0043f9e0 OPEN flags=/O2 size=138
// OPEN: DIFFERENT size differs: the object's function "?fn_0043f9e0@S1@@QAEPAU1@HH@Z" is 128 bytes, declared 138; DISTANCE order=10 size=10 slots=0 regs_local=3 regs_eval=9 bytes=107
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0[88]; int f160; int f164; S1 *fn_0043f9e0(int, int); };

S1 *S1::fn_0043f9e0(int p1, int p2)
{
    int v0;
    int v1;
    int v2;
    int v3;

    v0 = (int)((class CGraphicalObject *)this)->GetProperties();
    v1 = this->f164;
    if (p2) {
        if (this->f160 < (v1 + 2)) {
            goto L0043fa62;
        }
        ((int *)this)[v1 + 90] = p1;
        v2 = this->f164;
        v3 = v2 + 1;
        this->f164 = v3;
        ((int *)this)[v3 + 90] = p2;
    } else {
        if (this->f160 < (v1 + 1)) {
            goto L0043fa62;
        }
        ((int *)this)[v1 + 90] = p1;
    }
    this->f164 += 1;
    ((class CDataObject *)v0)->SetProperty(0x2c, (unsigned char)1);
    return this;
L0043fa62:
    ;
    return this;
}

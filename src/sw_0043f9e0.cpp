// 0x0043f9e0 OPEN flags=/O2 size=138
// OPEN: DIFFERENT size differs: the object's function "?fn_0043f9e0@S1@@QAEDHH@Z" is 144 bytes, declared 138 (if the 6 extra bytes are the file's own static init and exit code, declare behind=6 on the header line); DISTANCE order=25 size=6 slots=0 regs_local=5 regs_eval=5 bytes=108
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0[88]; int f160; int f164; char fn_0043f9e0(int, int); };

char S1::fn_0043f9e0(int p1, int p2)
{
    int v0;
    int v1;
    int v2;
    int v3;

    v0 = (int)((class CGraphicalObject *)this)->GetProperties();
    v1 = this->f164;
    if (!p2) {
        if (this->f160 < (v1 + 1)) {
            return 0;
        }
        ((int *)this)[v1 + 90] = p1;
L0043fa43:
        this->f164 += 1;
        ((class CDataObject *)v0)->SetProperty(0x2c, (unsigned char)1);
        return 1;
    }
    if (this->f160 >= (v1 + 2)) {
        ((int *)this)[v1 + 90] = p1;
        v2 = this->f164;
        v3 = v2 + 1;
        this->f164 = v3;
        ((int *)this)[v3 + 90] = p2;
        goto L0043fa43;
    }
    return 0;
}

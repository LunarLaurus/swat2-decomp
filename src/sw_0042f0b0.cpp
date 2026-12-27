// 0x0042f0b0 OPEN flags=/O2 size=230
// OPEN: DIFFERENT size differs: the object's function "?fn_0042f0b0@S1@@QAEXXZ" is 240 bytes, declared 230 (if the 10 extra bytes are the file's own static init and exit code, declare behind=10 on the header line); DISTANCE order=15 size=10 slots=0 regs_local=0 regs_eval=0 bytes=137
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); void SetProperty(int, unsigned char); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; void fn_0042f0b0(void); };
struct S2 { int fn_005243f0(int); };
extern int g_00541d94;
extern int g_00541d98;
int __stdcall fn_00503db0(int);

void S1::fn_0042f0b0(void)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    S1 *v5;
    int v6;
    S1 *v7;

    v0 = (int)((class CGraphicalObject *)this->f8)->GetProperties();
    v1 = (int)((class CGraphicalObject *)this->f1c)->GetProperties();
    if (!v0) {
        v7 = this;
        goto L0042f18e;
    }
    if (!v1) {
        v7 = this;
        goto L0042f18e;
    }
    if (this->f1c == this->f8) {
        v2 = (int)((class CDataObject *)v0)->GetByteProperty(0, 0);
        v3 = v2 & 0xff;
        if (v3 != 0) {
            if (v3 != 1) {
                return;
            }
            this->f8->fn_005243f0(0xd1);
            return;
        }
        fn_00503db0(6);
        return;
    }
    v4 = (int)((class CDataObject *)v0)->GetByteProperty(0, 0);
    v5 = (S1 *)(v4 & 0xff);
    v6 = (int)((class CDataObject *)v1)->GetByteProperty(0, 0);
    v7 = (S1 *)(v6 & 0xff);
    if (v7 != 0) {
        goto L0042f14a;
    }
    if (!v5) {
        goto L0042f153;
    }
L0042f14a:
    if ((int)v7 != 1) {
        goto L0042f16f;
    }
    if (v5 != v7) {
        goto L0042f16f;
    }
L0042f153:
    if ((int)((class CDataObject *)v1)->GetByteProperty(0x3c, 0) == 0) {
        ((class CDataObject *)v0)->SetProperty(0x3c, (unsigned char)1);
    }
L0042f16f:
    if ((int)v7 != 0xe) {
        if ((int)v7 == 9) {
            goto L0042f17e;
        }
        if ((int)v7 != 8) {
            goto L0042f18e;
        }
    }
L0042f17e:
    if (v5 != 0) {
        goto L0042f18e;
    }
    ((class CDataObject *)v0)->SetProperty(0x3c, (unsigned char)1);
L0042f18e:
    ;
}

// 0x004683f0 OPEN flags=/O2 size=372
// OPEN: DIFFERENT size differs: the object's function "?fn_004683f0@S1@@QAEDXZ" is 384 bytes, declared 372 (if the 12 extra bytes are the file's own static init and exit code, declare behind=12 on the header line); DISTANCE order=100 size=12 slots=0 regs_local=0 regs_eval=3 bytes=184
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { int unk0[25]; S3 *f64; int fn_0045fe20(int); char fn_004683f0(void); };
struct S2 { int fn_00507390(int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; unsigned char f20; };
extern int g_00541d98;
extern int g_005d25b0;
extern S2 *g_005d2fa0;

char S1::fn_004683f0(void)
{
    int v0;
    int v1;
    int v2;
    unsigned char v4;

    v0 = g_005d2fa0->fn_00507390(0xa);
    v1 = g_005d25b0;
    v2 = v1 - 2;
    if ((unsigned int)v2 > 10) {
        v4 = (char)v2;
        return v4;
    }
    switch (v2) {
    case 0:
        goto L00468422;
    case 1:
        v4 = (int)((class CDataObject *)v0)->GetByteProperty(0, 0);
        if (!v4) {
            return v4;
        }
        return this->fn_0045fe20(0x363d);
    case 2:
        if ((int)((class CDataObject *)v0)->GetByteProperty(2, 0)) {
            if (this->f64->f20 != 0) {
                goto L0046848c;
            }
            this->fn_0045fe20(0x3641);
        }
L0046848c:
        v4 = (int)((class CDataObject *)v0)->GetByteProperty(0, 0);
        if (!v4) {
            return v4;
        }
        v4 = (int)((class CDataObject *)v0)->GetByteProperty(1, 0);
        if (!v4) {
            return v4;
        }
        if (!(int)((class CDataObject *)v0)->GetByteProperty(2, 0)) {
            return this->fn_0045fe20(0x3645);
        }
        return this->fn_0045fe20(0x3646);
    case 3:
        goto L0046848c;
    case 4:
        v4 = (int)((class CDataObject *)v0)->GetByteProperty(0, 0);
        if (!v4) {
            return v4;
        }
        return this->fn_0045fe20(0x3648);
    case 5:
        v4 = (int)((class CDataObject *)v0)->GetByteProperty(0, 0);
        if (!v4) {
            return v4;
        }
        return this->fn_0045fe20(0x364c);
    case 6:
    case 7:
    case 8:
    case 9:
        v4 = (char)v2;
        return v4;
    case 0xa:
        v4 = (int)((class CDataObject *)v0)->GetByteProperty(0, 0);
        if (!v4) {
            return v4;
        }
        v4 = (char)this->fn_0045fe20(0x2bce);
        return v4;
    }
L00468422:
    v4 = (int)((class CDataObject *)v0)->GetByteProperty(0, 0);
    if (!v4) {
        return v4;
    }
    return this->fn_0045fe20(0x363b);
}

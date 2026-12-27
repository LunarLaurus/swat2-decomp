// 0x004683f0 OPEN flags=/O2 size=372
// OPEN: DIFFERENT size differs: the object's function "?fn_004683f0@S1@@QAEDXZ" is 368 bytes, declared 372; DISTANCE order=62 size=4 slots=0 regs_local=0 regs_eval=3 bytes=189
// OPEN: tried: Reddington draft or search.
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
    unsigned char v5;

    v0 = g_005d2fa0->fn_00507390(0xa);
    v1 = g_005d25b0;
    v2 = v1 - 2;
    if ((unsigned int)v2 > 10) {
        v5 = (char)v2;
    } else {
        switch (v2) {
        case 0:
            goto L00468422;
        case 1:
            goto L00468446;
        case 2:
            goto L0046846a;
        case 3:
            goto L0046848c;
        case 4:
            goto L004684d8;
        case 5:
            goto L004684f8;
        case 6:
        case 7:
        case 8:
        case 9:
            v5 = (char)v2;
            goto L00468534;
        case 0xa:
            goto L00468518;
        }
L00468422:
        v5 = (int)((class CDataObject *)v0)->GetByteProperty(0, 0);
        if (!v5) {
        } else {
            return this->fn_0045fe20(0x363b);
L00468446:
            v5 = (int)((class CDataObject *)v0)->GetByteProperty(0, 0);
            if (!v5) {
            } else {
                return this->fn_0045fe20(0x363d);
L0046846a:
                if ((int)((class CDataObject *)v0)->GetByteProperty(2, 0)) {
                    if (this->f64->f20 != 0) {
                        goto L0046848c;
                    }
                    this->fn_0045fe20(0x3641);
                }
L0046848c:
                v5 = (int)((class CDataObject *)v0)->GetByteProperty(0, 0);
                if (!v5) {
                } else {
                    v5 = (int)((class CDataObject *)v0)->GetByteProperty(1, 0);
                    if (!v5) {
                    } else {
                        if ((int)((class CDataObject *)v0)->GetByteProperty(2, 0)) {
                            return this->fn_0045fe20(0x3646);
                        }
                        return this->fn_0045fe20(0x3645);
L004684d8:
                        v5 = (int)((class CDataObject *)v0)->GetByteProperty(0, 0);
                        if (!v5) {
                        } else {
                            return this->fn_0045fe20(0x3648);
L004684f8:
                            v5 = (int)((class CDataObject *)v0)->GetByteProperty(0, 0);
                            if (!v5) {
                            } else {
                                return this->fn_0045fe20(0x364c);
L00468518:
                                v5 = (int)((class CDataObject *)v0)->GetByteProperty(0, 0);
                                if (!v5) {
                                } else {
                                    v5 = (char)this->fn_0045fe20(0x2bce);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L00468534:
    return v5;
}

// 0x004673d0 OPEN flags=/O2 size=384
// OPEN: DIFFERENT size differs: the object's function "?fn_004673d0@S2@@QAEDXZ" is 336 bytes, declared 384; DISTANCE order=156 size=48 slots=9 regs_local=13 regs_eval=4 bytes=225
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; short unk18; unsigned char f1a; };
struct S2 { int unk0[25]; S1 *f64; char fn_004673d0(void); };
struct S3 { int unk0[114]; int f1c8; int fn_00507390(int); };
extern int g_00541d98;
extern int g_005d25b0;
extern S3 *g_005d2fa0;

char S2::fn_004673d0(void)
{
    int v0;
    S3 *v1;
    int v2;
    int v3;
    unsigned char v4;
    S1 *v7;
    int v8;
    int v9;
    int v11;
    int v12;
    S1 *v14;
    int v15;
    int v16;
    int v18;
    int v19;
    S1 *v20;
    S1 *v21;

    v0 = g_005d2fa0->fn_00507390(0xa);
    v1 = g_005d2fa0;
    if (!v1->f1c8) {
        v4 = (char)(int)v1;
        return v4;
    }
    v2 = g_005d25b0;
    v3 = v2 - 2;
    if ((unsigned int)v3 > 11) {
        v4 = (char)v3;
        return v4;
    }
    switch (v3) {
    case 0:
    case 9:
        v21 = (S1 *)(int)((class CDataObject *)v0)->GetByteProperty(1, 0);
        if (!(char)(int)v21) {
            v4 = (char)(int)v21;
            return v4;
        }
        this->f64->f1a = 1;
        return (char)(int)v21;
    case 1:
    case 3:
    case 8:
        v4 = (char)v3;
        return v4;
    case 2:
        goto L00467411;
    case 4:
        v8 = g_00541d98;
        if ((int)((class CDataObject *)v0)->GetByteProperty(1, 0)) {
            this->f64->f1a = 1;
        }
        v9 = 1;
        v11 = 2;
        v12 = 0;
        goto L00467479;
    case 5:
    case 7:
        v7 = (S1 *)(int)((class CDataObject *)v0)->GetByteProperty(1, 0);
        if (!(char)(int)v7) {
            v4 = (char)(int)v7;
            return v4;
        }
        this->f64->f1a = 1;
        return (char)(int)v7;
    case 6:
        v8 = g_00541d98;
        if ((int)((class CDataObject *)v0)->GetByteProperty(0, 0)) {
            this->f64->f1a = 1;
        }
        v9 = 1;
        v11 = 1;
        v12 = 0;
L00467479:
        v4 = ((char (__stdcall *)(int, int))v8)(v11, v12);
        if (!v4) {
            return v4;
        }
        v14 = this->f64;
        v14->f1a = (char)v9;
        return (char)(int)v14;
    case 0xa:
        v15 = g_00541d98;
        if ((int)((class CDataObject *)v0)->GetByteProperty(4, 0)) {
            this->f64->f1a = 1;
        }
        v16 = 1;
        v18 = 5;
        v19 = 0;
L004674ef:
        v20 = ((S1 * (__stdcall *)(int, int))v15)(v18, v19);
        if (!(char)(int)v20) {
            v4 = (char)(int)v20;
            return v4;
        }
        this->f64->f1a = (char)v16;
        return (char)(int)v20;
    case 0xb:
        v4 = (int)((class CDataObject *)v0)->GetByteProperty(2, 0);
        if (!v4) {
            return v4;
        }
        this->f64->f1a = 1;
        return v4;
    }
L00467411:
    v15 = g_00541d98;
    if ((int)((class CDataObject *)v0)->GetByteProperty(3, 0)) {
        this->f64->f1a = 1;
    }
    v16 = 1;
    v18 = 4;
    v19 = 0;
    goto L004674ef;
}

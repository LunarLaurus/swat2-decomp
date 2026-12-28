// 0x0042d8b0 OPEN flags=/O2 /GX size=276
// OPEN: DIFFERENT size differs: the object's function "?fn_0042d8b0@S3@@QAEXXZ" is 320 bytes, declared 276 (if the 44 extra bytes are the file's own static init and exit code, declare behind=44 on the header line); DISTANCE order=81 size=44 slots=0 regs_local=22 regs_eval=11 bytes=213
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; };
struct S3 { int unk0; int f4; S7 *f8; int unkc; int unk10; int f14; void fn_0042d8b0(void); int fn_0042da30(int); int fn_0042db70(int); int fn_0042dc70(int); int fn_0042dd20(int); };
struct S4 { int unk0[23]; int f5c; };
struct S5 { int f0; int unk4; };
struct S6 { int f0; int unk4; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; };
extern unsigned char g_0042d9c4[];
extern int g_00541d18;
extern int g_00541d1c;

void S3::fn_0042d8b0(void)
{
    S4 *v0;
    int v1;
    S1 *v2;
    S2 *v3;
    int v4;
    int v5;
    int v6;
    S5 loc16;
    S6 loc8;

    v0 = (S4 *)(int)((class CGraphicalObject *)this->f4)->GetProperties();
    if (v0 != 0) {
        v1 = g_00541d18;
        v2 = ((S1 * (__stdcall *)(int))v1)((int)&loc16);
        v3 = ((S2 * (__stdcall *)(int, int, int))v1)((int)&loc8, v2->f0, v2->f4);
        if (((int (*)(int, int))g_00541d1c)(v3->f0, v3->f4) > 0x40) {
            goto L0042d99d;
        }
        v4 = v0->f5c;
        if (!v4) {
            goto L0042d9a3;
        }
        v5 = (int)((class CDataObject *)v4)->GetByteProperty(0, 0);
        v6 = v5 & 0xff;
        if ((unsigned int)(v6 - 0x20) > 14) {
            goto L0042d9a3;
        }
        switch (v6) {
        case 0x20:
            break;
        case 0x21:
        case 0x23:
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x28:
        case 0x29:
        case 0x2a:
        case 0x2b:
        case 0x2c:
            goto L0042d9a3;
        case 0x22:
            this->fn_0042db70(v4);
            this->f8->f14 = 1;
            return;
        case 0x2d:
            this->fn_0042dd20(v4);
            this->f8->f14 = 1;
            return;
        case 0x2e:
            this->fn_0042dc70(v4);
            this->f8->f14 = 1;
            return;
        }
        this->fn_0042da30(v4);
        this->f8->f14 = 1;
        return;
    }
    this->f8->f14 = 1;
    return;
L0042d99d:
    this->f8->f18 = 1;
L0042d9a3:
    this->f8->f14 = 1;
}

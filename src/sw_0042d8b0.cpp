// 0x0042d8b0 OPEN flags=/O2 size=276
// OPEN: DIFFERENT size differs: the object's function "?fn_0042d8b0@S3@@QAEPAUS4@@XZ" is 304 bytes, declared 276 (if the 28 extra bytes are the file's own static init and exit code, declare behind=28 on the header line); DISTANCE order=85 size=28 slots=0 regs_local=19 regs_eval=8 bytes=190
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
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
struct S3 { int unk0; int f4; S4 *f8; int unkc; int unk10; int f14; S4 *fn_0042d8b0(void); int fn_0042da30(int); int fn_0042db70(int); int fn_0042dc70(int); int fn_0042dd20(int); };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; };
struct S5 { int unk0[23]; int f5c; };
struct S6 { int f0; int unk4; };
struct S7 { int f0; int unk4; };
extern unsigned char g_0042d9c4[];
extern int g_00541d18;
extern int g_00541d1c;

S4 *S3::fn_0042d8b0(void)
{
    S5 *v0;
    S4 *v1;
    int v2;
    S1 *v3;
    S2 *v4;
    int v5;
    int v6;
    int v7;
    S4 *v8;
    S4 *v9;
    S4 *v10;
    S4 *v11;
    S4 *v12;
    S6 loc16;
    S7 loc8;

    v0 = (S5 *)(int)((class CGraphicalObject *)this->f4)->GetProperties();
    if (v0 != 0) {
        v2 = g_00541d18;
        v3 = ((S1 * (__stdcall *)(int))v2)((int)&loc16);
        v4 = ((S2 * (__stdcall *)(int, int, int))v2)((int)&loc8, v3->f0, v3->f4);
        if (((int (*)(int, int))g_00541d1c)(v4->f0, v4->f4) > 0x40) {
            this->f8->f18 = 1;
L0042d9a3:
            v12 = this->f8;
            v12->f14 = 1;
            return v12;
        }
        v5 = v0->f5c;
        if (!v5) {
            goto L0042d9a3;
        }
        v6 = (int)((class CDataObject *)v5)->GetByteProperty(0, 0);
        v7 = v6 & 0xff;
        if ((unsigned int)(v7 - 0x20) > 14) {
            goto L0042d9a3;
        }
        switch (v7) {
        case 0x20:
            goto L0042d949;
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
            this->fn_0042db70(v5);
            v10 = this->f8;
            v10->f14 = 1;
            return v10;
        case 0x2d:
            this->fn_0042dd20(v5);
            v9 = this->f8;
            v9->f14 = 1;
            return v9;
        case 0x2e:
            this->fn_0042dc70(v5);
            v8 = this->f8;
            v8->f14 = 1;
            return v8;
        }
L0042d949:
        this->fn_0042da30(v5);
        v11 = this->f8;
        v11->f14 = 1;
        return v11;
    }
    v1 = this->f8;
    v1->f14 = 1;
    return v1;
}

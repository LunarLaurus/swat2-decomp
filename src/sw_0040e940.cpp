// 0x0040e940 OPEN flags=/O2 /GX size=1000
// OPEN: DIFFERENT size differs: the object's function "?fn_0040e940@S1@@QAEXXZ" is 1088 bytes, declared 1000 (if the 88 extra bytes are the file's own static init and exit code, declare behind=88 on the header line); DISTANCE order=375 size=88 slots=1 regs_local=1 regs_eval=20 bytes=781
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
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int unk10; int f14; int unk18; S2 *f1c; void fn_0040e940(void); int fn_0040ed30(void); };
struct S2 { S2 *fn_00525000(void); };
struct S3 { int f0; int unk4; };
struct S4 { int f0; int unk4; };
struct S5 { int f0; int unk4; };
struct S6 { int f0; int unk4; };
struct S7 { int unk0[115]; int f1cc; int unk1d0; int f1d4; int fn_004b0d00(S2 *); int fn_004b0e10(void); int fn_004b0ec0(void); int fn_004b0f70(void); int fn_004b1020(void); int fn_004b10e0(void); };
extern int g_00541d18;
extern int g_00541d94;
extern int g_00541d98;
int fn_004a9350(S2 *, S2 *, int);
int fn_004a9560(S2 *, int, int, int);
int fn_004a9620(S2 *, int);
int fn_004a96c0(S2 *, int);
int fn_004a9820(S2 *, S2 *, int);
int fn_004a9980(S2 *, S2 *, int);
int fn_004a9a20(S2 *, int);

void S1::fn_0040e940(void)
{
    int v0;
    unsigned char v1;
    S2 *v2;
    int v3;
    S2 *v6;
    int v8;
    int v13;
    int v14;
    int v23;
    S3 loc504;
    S4 loc496;
    S5 loc488;
    S6 loc480;
    S7 loc472;

    v0 = (int)((class CGraphicalObject *)this->f8)->GetProperties();
    v1 = (int)((class CDataObject *)(int)((class CGraphicalObject *)this->f1c)->GetProperties())->GetByteProperty(0, 0);
    if (!v1) {
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0x2c, 0)) {
            if (!(int)((class CDataObject *)v0)->GetByteProperty(0x2f, 0)) {
                (&loc472)->fn_004b0f70();
                loc472.f1d4 = 3;
                v14 = (&loc472)->fn_004b0d00(this->f8);
                if ((unsigned int)v14 > 4) {
                    goto L0040ecb3;
                }
                switch (v14) {
                case 0:
                    break;
                case 1:
                    goto L0040ec4b;
                case 2:
                    fn_004a96c0(this->f8, ((int (__stdcall *)(int, int, int, int))g_00541d18)((int)&loc488, 0, 0xbb, 3));
                    goto L0040ecb3;
                case 3:
                    fn_004a9a20(this->f8, 0xf5);
                    goto L0040ecb3;
                case 4:
                    goto L0040ec96;
                }
L0040ec37:
                v6 = this->f1c;
                v2 = this->f8;
                fn_004a9820(v2, v6, 0xbb);
                v23 = 0xbb;
                goto L0040ecb0;
            }
            (&loc472)->fn_004b1020();
            loc472.f1d4 = 2;
            v13 = (&loc472)->fn_004b0d00(this->f8);
            if ((unsigned int)v13 > 5) {
                goto L0040ecb3;
            }
            switch (v13) {
            case 0:
                goto L0040ec37;
            case 1:
                goto L0040ec4b;
            case 2:
                break;
            case 3:
                fn_004a9560(this->f8, 0x7530, 1, 0xbb);
                goto L0040ecb3;
            case 4:
                fn_004a9a20(this->f8, 0xf5);
                goto L0040ecb3;
            case 5:
                goto L0040ebec;
            }
            fn_004a96c0(this->f8, ((int (__stdcall *)(int, int, int, int))g_00541d18)((int)&loc504, 0, 0xbb, 3));
            goto L0040ecb3;
        }
        if (!(int)((class CDataObject *)v0)->GetByteProperty(0x2f, 0)) {
            (&loc472)->fn_004b0e10();
            loc472.f1d4 = 1;
            v8 = (&loc472)->fn_004b0d00(this->f8);
            if ((unsigned int)v8 > 4) {
                goto L0040ecb3;
            }
            switch (v8) {
            case 0:
                break;
            case 1:
                v6 = this->f8->fn_00525000();
                v2 = this->f8;
                fn_004a9820(v2, v6, 0xbb);
                v23 = 0xbb;
                goto L0040ecb0;
            case 2:
                fn_004a96c0(this->f8, ((int (__stdcall *)(int, int, int, int))g_00541d18)((int)&loc480, 0, 0xbb, 3));
                goto L0040ecb3;
            case 3:
                fn_004a9620(this->f8, 0);
                goto L0040ecb3;
            case 4:
                goto L0040ebec;
            }
            v6 = this->f1c;
            v2 = this->f8;
            fn_004a9820(v2, v6, 0xbb);
            v23 = 0xbb;
            goto L0040ecb0;
        }
        (&loc472)->fn_004b0ec0();
        loc472.f1d4 = 0;
        v3 = (&loc472)->fn_004b0d00(this->f8);
        if ((unsigned int)v3 > 4) {
            goto L0040ecb3;
        }
        switch (v3) {
        case 0:
            break;
        case 1:
            v6 = this->f8->fn_00525000();
            v2 = this->f8;
            fn_004a9820(v2, v6, 0xbb);
            v23 = 0xbb;
            goto L0040ecb0;
        case 2:
            fn_004a96c0(this->f8, ((int (__stdcall *)(int, int, int, int))g_00541d18)((int)&loc496, 0, 0xbb, 0));
            goto L0040ecb3;
        case 3:
            fn_004a9620(this->f8, 0);
            goto L0040ecb3;
        case 4:
            this->fn_0040ed30();
            v2 = this->f8;
            v6 = (S2 *)0xbb;
            v23 = 0x1388;
            goto L0040ecab;
        }
        v6 = this->f1c;
        v2 = this->f8;
        fn_004a9820(v2, v6, 0xbb);
        v23 = 0xbb;
        goto L0040ecb0;
    }
    if (v1 != 7) {
        goto L0040ecb3;
    }
    (&loc472)->fn_004b10e0();
    loc472.f1d4 = 4;
    switch ((&loc472)->fn_004b0d00(this->f8)) {
    case 1:
        break;
    case 0:
        v2 = this->f8;
        fn_004a9980(v2, 0, 0x7d);
        v6 = 0;
        v23 = 0x7d;
        goto L0040ecb0;
    default:
        goto L0040ecb3;
    }
    v2 = this->f8;
    v6 = (S2 *)0x7d;
    v23 = 0x1388;
    goto L0040ecab;
L0040ebec:
    this->fn_0040ed30();
    v2 = this->f8;
    v6 = (S2 *)0xbb;
    v23 = 0x1388;
    goto L0040ecab;
L0040ec4b:
    v2 = this->f8;
    fn_004a9980(v2, 0, 0xbb);
    v6 = 0;
    v23 = 0xbb;
    goto L0040ecb0;
L0040ec96:
    this->fn_0040ed30();
    v2 = this->f8;
    v6 = (S2 *)0xbb;
    v23 = 0x1388;
L0040ecab:
    fn_004a9350(v2, v6, v23);
L0040ecb0:
L0040ecb3:
    this->f14 = 1;
}

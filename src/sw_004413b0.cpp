// 0x004413b0 OPEN flags=/O2 /GX size=1076
// OPEN: DIFFERENT size differs: the object's function "?fn_004413b0@S2@@QAEHXZ" is 944 bytes, declared 1076; DISTANCE order=176 size=132 slots=0 regs_local=3 regs_eval=33 bytes=747
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned char GetByteProperty(int, int); };
struct S1 { S3 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S2 { int unk0[29]; int f74; int f78; int fn_004413b0(void); int fn_004422d0(void); };
struct S3 { int fn_00407b70(int); };
struct S4 { int f0; };
struct S5 { S1 *f0; int f4; int unk8; int fc; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern int g_00541d98;
extern int g_00575cac;
extern int g_00575cc4;
extern int g_00575cdc;
extern int g_00575cf4;
extern int g_00575d0c;
extern int g_00575d28;
extern int g_00575d44;
extern int g_00575d58;
extern int g_00575d70;
extern int g_00575e1c;
extern int g_00575e50;
int fn_005051b0(S1 *, int, int, int, int);
S1 *fn_005272b0(int);
int fn_005275de(void);
S6 *__stdcall fn_00527770(int);
int fn_00527776(void);
int fn_005277dc(void);
int fn_00527800(S5 *, int);
int fn_00527800(S4 *, int, int, int);
int fn_005278b4(void);
int __stdcall fn_005278ba(S4 *);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

int S2::fn_004413b0(void)
{
    unsigned char v0;
    unsigned char v1;
    unsigned char v2;
    unsigned char v3;
    unsigned char v4;
    unsigned char v5;
    unsigned char v6;
    unsigned char v7;
    unsigned char v8;
    S1 *v9;
    S3 *v10;
    int v11;
    S4 loc20;
    S5 loc16;

    v0 = 0;
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    if ((unsigned char)(int)((class CDataObject *)this->f74)->GetByteProperty(8, 0) > 80) {
        v0 = 1;
    }
    if ((unsigned char)(int)((class CDataObject *)this->f74)->GetByteProperty(9, 0) > 80) {
        v1 = 1;
    }
    if ((unsigned char)(int)((class CDataObject *)this->f74)->GetByteProperty(0xc, 0) > 80) {
        v2 = 1;
    }
    if ((unsigned char)(int)((class CDataObject *)this->f74)->GetByteProperty(0x47, 0) > 80) {
        v3 = 1;
    }
    if ((unsigned char)(int)((class CDataObject *)this->f74)->GetByteProperty(0xa, 0) > 80) {
        v4 = 1;
    }
    if ((unsigned char)(int)((class CDataObject *)this->f74)->GetByteProperty(0x48, 0) > 70) {
        v5 = 1;
    }
    if ((unsigned char)(int)((class CDataObject *)this->f74)->GetByteProperty(0x49, 0) > 70) {
        v6 = 1;
    }
    if ((unsigned char)(int)((class CDataObject *)this->f74)->GetByteProperty(0xd, 0) > 70) {
        v7 = 1;
    }
    if ((int)((class CDataObject *)this->f74)->GetByteProperty(0x4a, 0)) {
        v8 = 1;
    }
    v9 = fn_005272b0(0x80);
    loc16.f0 = v9;
    loc16.fc = 0;
    if (!v9) {
        v10 = 0;
L004414c4:
        v11 = v10->fn_00407b70(1);
        if (!v0) {
            goto L00441524;
        }
        if (!v1) {
            goto L00441524;
        }
        if (!v2) {
            goto L00441524;
        }
        if (!v3) {
            goto L00441524;
        }
        if (!v4) {
            goto L00441524;
        }
        if (!v5) {
            goto L00441524;
        }
        if (!v6) {
            goto L00441524;
        }
        if (!v7) {
            goto L00441524;
        }
        if (v8 != 0) {
            goto L0044152a;
        }
        this->f78 = 1;
        return v11;
    }
    v10 = v9->fn_00407530((int)&g_00575e50, 0, 1, 0, 0, 0, 0, 1);
    goto L004414c4;
L00441524:
    if (!v8) {
        fn_00527776();
        fn_00527776();
        fn_005277dc();
        fn_005277dc();
        fn_00527800(&loc16, (int)&g_00575d70);
        if (v0 == 0) {
            fn_00527800(&loc20, (int)&g_00575d58, (int)((class CDataObject *)this->f74)->GetByteProperty(8, 0) & 0xff, 0x51);
            fn_005278ba(&loc20);
        }
        if (v1 == 0) {
            fn_00527800(&loc20, (int)&g_00575d44, (int)((class CDataObject *)this->f74)->GetByteProperty(9, 0) & 0xff, 0x51);
            fn_005278ba(&loc20);
        }
        if (v2 == 0) {
            fn_00527800(&loc20, (int)&g_00575d28, (int)((class CDataObject *)this->f74)->GetByteProperty(0xc, 0) & 0xff, 0x51);
            fn_005278ba(&loc20);
        }
        if (v3 == 0) {
            fn_00527800(&loc20, (int)&g_00575d0c, (int)((class CDataObject *)this->f74)->GetByteProperty(0x47, 0) & 0xff, 0x51);
            fn_005278ba(&loc20);
        }
        if (v4 == 0) {
            fn_00527800(&loc20, (int)&g_00575cf4, (int)((class CDataObject *)this->f74)->GetByteProperty(0xa, 0) & 0xff, 0x51);
            fn_005278ba(&loc20);
        }
        if (v5 == 0) {
            fn_00527800(&loc20, (int)&g_00575cdc, (int)((class CDataObject *)this->f74)->GetByteProperty(0x48, 0) & 0xff, 0x47);
            fn_005278ba(&loc20);
        }
        if (v6 == 0) {
            fn_00527800(&loc20, (int)&g_00575cc4, (int)((class CDataObject *)this->f74)->GetByteProperty(0x49, 0) & 0xff, 0x47);
            fn_005278ba(&loc20);
        }
        if (v7 == 0) {
            fn_00527800(&loc20, (int)&g_00575cac, (int)((class CDataObject *)this->f74)->GetByteProperty(0xd, 0) & 0xff, 0x47);
            fn_005278ba(&loc20);
        }
        SendMessageA(fn_00527770(0x441)->f20, 0xf1, 0, 0);
        fn_005278b4();
        this->fn_004422d0();
        this->f78 = 0;
        fn_005051b0(loc16.f0, 0x10000000, 0, 0, 0);
        fn_005275de();
        return fn_005275de();
    }
L0044152a:
    SendMessageA(fn_00527770(0x441)->f20, 0xf1, 0, 0);
    fn_005278b4();
    this->fn_004422d0();
    this->f78 = 0;
    return fn_005051b0((S1 *)&g_00575e1c, 0, 0, 0, 0);
}

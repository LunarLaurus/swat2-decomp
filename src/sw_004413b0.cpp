// 0x004413b0 OPEN flags=/O2 size=1076
// OPEN: DIFFERENT size differs: the object's function "?fn_004413b0@S2@@QAEHXZ" is 880 bytes, declared 1076; DISTANCE order=215 size=196 slots=0 regs_local=22 regs_eval=32 bytes=662
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { S3 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S2 { int unk0[29]; int f74; int f78; int fn_004413b0(void); int fn_004422d0(void); };
struct S3 { int fn_00407b70(int); };
struct S4 { int f0; };
struct S5 { S1 *f0; };
struct S6 { int f0; int unk4; int f8; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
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
S7 *__stdcall fn_00527770(int);
int fn_00527776(void);
int fn_005277dc(void);
int fn_00527800(S5 *, int);
int fn_00527800(S5 *, int, int);
int fn_005278b4(void);
int __stdcall fn_005278ba(S5 *);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

int S2::fn_004413b0(void)
{
    int v0;
    unsigned char v1;
    unsigned char v2;
    unsigned char v3;
    unsigned char v4;
    unsigned char v5;
    unsigned char v6;
    unsigned char v7;
    unsigned char v8;
    unsigned char v9;
    S1 *v10;
    S3 *v11;
    int v12;
    S5 loc16;
    S6 loc12;

    v0 = g_00541d98;
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    if ((unsigned char)((char (__stdcall *)(int, int))v0)(8, 0) > 80) {
        v1 = 1;
    }
    if ((unsigned char)((char (__stdcall *)(int, int))v0)(9, 0) > 80) {
        v2 = 1;
    }
    if ((unsigned char)((char (__stdcall *)(int, int))v0)(0xc, 0) > 80) {
        v3 = 1;
    }
    if ((unsigned char)((char (__stdcall *)(int, int))v0)(0x47, 0) > 80) {
        v4 = 1;
    }
    if ((unsigned char)((char (__stdcall *)(int, int))v0)(0xa, 0) > 80) {
        v5 = 1;
    }
    if ((unsigned char)((char (__stdcall *)(int, int))v0)(0x48, 0) > 70) {
        v6 = 1;
    }
    if ((unsigned char)((char (__stdcall *)(int, int))v0)(0x49, 0) > 70) {
        v7 = 1;
    }
    if ((unsigned char)((char (__stdcall *)(int, int))v0)(0xd, 0) > 70) {
        v8 = 1;
    }
    if (((char (__stdcall *)(int, int))v0)(0x4a, 0)) {
        v9 = 1;
    }
    v10 = fn_005272b0(0x80);
    loc16.f0 = v10;
    loc12.f8 = 0;
    if (!v10) {
        v11 = 0;
L004414c4:
        v12 = v11->fn_00407b70(1);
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
        if (!v8) {
            goto L00441524;
        }
        if (v9 != 0) {
            goto L0044152a;
        }
        this->f78 = 1;
        return v12;
    }
    v11 = v10->fn_00407530((int)&g_00575e50, 0, 1, 0, 0, 0, 0, 1);
    goto L004414c4;
L00441524:
    if (!v9) {
        fn_00527776();
        fn_00527776();
        fn_005277dc();
        fn_005277dc();
        fn_00527800(&loc16, (int)&g_00575d70);
        if (v1 == 0) {
            fn_00527800(&loc16, (int)&g_00575d58, ((int (__stdcall *)(int, int, int))v0)(8, 0, 0x51) & 0xff);
            fn_005278ba(&loc16);
        }
        if (v2 == 0) {
            fn_00527800(&loc16, (int)&g_00575d44, ((int (__stdcall *)(int, int, int))v0)(9, 0, 0x51) & 0xff);
            fn_005278ba(&loc16);
        }
        if (v3 == 0) {
            fn_00527800(&loc16, (int)&g_00575d28, ((int (__stdcall *)(int, int, int))v0)(0xc, 0, 0x51) & 0xff);
            fn_005278ba(&loc16);
        }
        if (v4 == 0) {
            fn_00527800(&loc16, (int)&g_00575d0c, ((int (__stdcall *)(int, int, int))v0)(0x47, 0, 0x51) & 0xff);
            fn_005278ba(&loc16);
        }
        if (v5 == 0) {
            fn_00527800(&loc16, (int)&g_00575cf4, ((int (__stdcall *)(int, int, int))v0)(0xa, 0, 0x51) & 0xff);
            fn_005278ba(&loc16);
        }
        if (v6 == 0) {
            fn_00527800(&loc16, (int)&g_00575cdc, ((int (__stdcall *)(int, int, int))v0)(0x48, 0, 0x47) & 0xff);
            fn_005278ba(&loc16);
        }
        if (v7 == 0) {
            fn_00527800(&loc16, (int)&g_00575cc4, ((int (__stdcall *)(int, int, int))v0)(0x49, 0, 0x47) & 0xff);
            fn_005278ba(&loc16);
        }
        if (v8 == 0) {
            fn_00527800(&loc16, (int)&g_00575cac, ((int (__stdcall *)(int, int, int))v0)(0xd, 0, 0x47) & 0xff);
            fn_005278ba(&loc16);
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

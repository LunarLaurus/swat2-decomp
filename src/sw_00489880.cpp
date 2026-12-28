// 0x00489880 OPEN flags=/O2 /GX size=385
// OPEN: DIFFERENT size differs: the object's function "?fn_00489880@S1@@QAEHXZ" is 208 bytes, declared 385; DISTANCE order=42 size=177 slots=0 regs_local=3 regs_eval=7 bytes=126
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
class CDataObject;
class __declspec(dllimport) CDataObject { public: char * GetStrProperty(int, int); };
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; S9 *f40; int fn_00489880(void); };
struct S2 { int unk0; int f4; };
struct S3 { int f0; };
struct S4 { int f0; int unk4; int unk8; int unkc; };
struct S5 { int f0; int unk4; int unk8; int unkc; };
struct S6 { int f0; };
struct S7 { int f0; int unk4[19]; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int f10; int unk14; int unk18; };
struct S9 { S2 *fn_00489630(void); };
extern int g_00541b14;
extern int g_00541b18;
extern int g_00541b2c;
extern int g_00541d84;
extern int g_00585be8;
extern int g_00585bf8;
extern int g_00585c08;
extern int g_005d2f9c;
int fn_005275de(void);
int __stdcall fn_005277c4(int);
int fn_00527836(void);
int __stdcall fn_0052783c(int);
int __stdcall fn_0052783c(int, int);
int __stdcall fn_00527842(int, int);
int __stdcall fn_00527848(S1 *);
int __stdcall fn_005278ea(int);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, S8 *);

int S1::fn_00489880(void)
{
    S2 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v7;
    int v8;
    S3 loc148;
    S6 loc112;
    S8 loc28;

    fn_00527848(this);
    v0 = this->f40->fn_00489630();
    v1 = fn_0052783c(fn_00527842(g_005d2f9c, 0));
    v2 = g_00541b18;
    ((int (*)(void))v2)();
    if (v0) {
        v3 = v0->f4;
        if (!v3) {
            goto L00489946;
        }
        fn_005277c4((int)((class CDataObject *)v3)->GetStrProperty(2, 0));
        fn_005278ea((int)&g_00585c08);
        v4 = g_00541d84;
        ((int (__stdcall *)(int))v4)(loc148.f0);
        fn_005275de();
        goto L00489957;
    }
L00489946:
    v4 = g_00541d84;
    ((int (__stdcall *)(int))v4)((int)&g_00585bf8);
L00489957:
    GetClientRect(this->f20, &loc28);
    v7 = g_00541b2c;
    ((int (__stdcall *)(int, int, int))v7)((int)&loc112, 0, 0);
    ((int (*)(void))v2)();
    ((int (__stdcall *)(int))v4)((int)&g_00585be8);
    ((int (__stdcall *)(int, int, int))v7)((int)&loc112, 0x32, 0);
    fn_0052783c(v1, 0);
    v8 = g_00541b14;
    ((int (*)(void))v8)();
    ((int (*)(void))v8)();
    return fn_00527836();
}

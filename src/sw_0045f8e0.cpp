// 0x0045f8e0 OPEN flags=/O2 size=504
// OPEN: DIFFERENT size differs: the object's function "?fn_0045f8e0@S2@@QAEXXZ" is 400 bytes, declared 504; DISTANCE order=96 size=104 slots=0 regs_local=22 regs_eval=0 bytes=280
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int fn_004cbfd0(int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; S6 *f44; int unk48; int unk4c; S2 *f50; int f54; int unk58[152]; S7 *f2b8; S8 *f2bc; void fn_0045f8e0(void); int fn_00460000(void); };
struct S3 { S4 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S4 { int fn_00407b70(int); };
struct S5 { int unk0[114]; int f1c8; int unk1cc[170]; int f474; int fn_00507390(int); };
struct S6 { int unk0; int unk4; int f8; };
struct S7 { int fn_00448db0(int); };
struct S8 { int fn_00448d70(void); };
extern int g_00541d98;
extern int g_00541dc0;
extern int g_0057a98c;
extern int g_0057a998;
extern int g_0057a9a4;
extern int g_0057a9b0;
extern int g_0057a9bc;
extern int g_0057a9c8;
extern int g_0057a9d4;
extern int g_0057a9e0;
extern int g_005d25b0;
extern S5 *g_005d2fa0;
S3 *fn_005272b0(int);
int fn_005278b4(void);
extern "C" __declspec(dllimport) int __stdcall LockWindowUpdate(int);

void S2::fn_0045f8e0(void)
{
    S3 *v0;
    S4 *v1;
    int v2;
    int v3;
    int v4;
    int v5;

L0045f8e0:
    LockWindowUpdate(this->f20);
    this->f2b8->fn_00448db0(0xb6);
    LockWindowUpdate(0);
    this->f2bc->fn_00448d70();
    v0 = fn_005272b0(0x80);
    if (!v0) {
        goto L0045f95f;
    }
L0045f943:
    v1 = v0->fn_00407530((int)&g_0057a9e0, 1, 1, 0, 0, 0, 0, 1);
    goto L0045f961;
L0045f95f:
    v1 = 0;
L0045f961:
    v1->fn_00407b70(1);
    g_005d2fa0->fn_00507390(0xa);
    if (!this->f44->f8) {
        goto L0045fabf;
    }
L0045f98f:
    if (g_005d2fa0->f474 != 1) {
        goto L0045f9b7;
    }
L0045f9a5:
    if (!g_005d2fa0->f1c8) {
        goto L0045fa97;
    }
L0045f9ad:
    v5 = (int)&g_0057a9d4;
    goto L0045faa3;
L0045f9b7:
    if (!g_005d2fa0->f1c8) {
        goto L0045f9f3;
    }
L0045f9c0:
    if (g_005d25b0 != 0xe) {
        goto L0045f9e9;
    }
L0045f9c5:
    if (!((char (__stdcall *)(int, int))g_00541d98)(0, 0)) {
        goto L0045f9df;
    }
L0045f9d5:
    v5 = (int)&g_0057a9c8;
    goto L0045faa3;
L0045f9df:
    v5 = (int)&g_0057a9bc;
    goto L0045faa3;
L0045f9e9:
    v5 = (int)&g_0057a9d4;
    goto L0045faa3;
L0045f9f3:
    switch (g_005d25b0) {
    case 0x1d:
        goto L0045fa02;
    case 0x1c:
        goto L0045fa46;
    case 0x1b:
        goto L0045fa72;
    default:
        goto L0045fa9e;
    }
L0045fa02:
    v4 = g_00541d98;
    if (((char (__stdcall *)(int, int))v4)(0, 0) != 0) {
        goto L0045fa27;
    }
L0045fa14:
    if (((char (__stdcall *)(int, int))v4)(1, 0) != 0) {
        goto L0045fa27;
    }
L0045fa20:
    v5 = (int)&g_0057a9b0;
    goto L0045faa3;
L0045fa27:
    if (((char (__stdcall *)(int, int))v4)(2, 0) != 0) {
        goto L0045fa6b;
    }
L0045fa33:
    if (((char (__stdcall *)(int, int))v4)(3, 0) != 0) {
        goto L0045fa6b;
    }
L0045fa3f:
    v5 = (int)&g_0057a9a4;
    goto L0045faa3;
L0045fa46:
    v3 = g_00541d98;
    if (((char (__stdcall *)(int, int))v3)(0, 0) != 0) {
        goto L0045fa6b;
    }
L0045fa58:
    if (((char (__stdcall *)(int, int))v3)(1, 0) != 0) {
        goto L0045fa6b;
    }
L0045fa64:
    v5 = (int)&g_0057a9b0;
    goto L0045faa3;
L0045fa6b:
    v5 = (int)&g_0057a998;
    goto L0045faa3;
L0045fa72:
    v2 = g_00541d98;
    if (!((char (__stdcall *)(int, int))v2)(1, 0)) {
        goto L0045fa8b;
    }
L0045fa84:
    v5 = (int)&g_0057a9b0;
    goto L0045faa3;
L0045fa8b:
    if (((char (__stdcall *)(int, int))v2)(0, 0) != 0) {
        goto L0045fa9e;
    }
L0045fa97:
    v5 = (int)&g_0057a9a4;
    goto L0045faa3;
L0045fa9e:
    v5 = (int)&g_0057a98c;
L0045faa3:
    ((S1 *)((int)this + 0x1f4))->fn_004cbfd0(v5);
    this->f54 = 0;
    this->f50 = this;
    this->fn_00460000();
L0045fabf:
    fn_005278b4();
    return;
}

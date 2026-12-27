// 0x0051fbc0 OPEN flags=/O2 size=587
// OPEN: DIFFERENT size differs: the object's function "?fn_0051fbc0@S3@@QAEHXZ" is 464 bytes, declared 587; DISTANCE order=85 size=123 slots=0 regs_local=8 regs_eval=10 bytes=341
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
typedef struct S11 S11;
typedef struct S12 S12;
struct S1 { unsigned short f0; };
struct S2 { S4 *f0; };
struct S3 { int unk0[28]; S9 *f70; S7 *f74; int unk78; int unk7c; int f80; int fn_0051fbc0(void); };
struct S4 { S5 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S5 { int fn_00407b70(int); };
struct S6 { int unk0[114]; int f1c8; int unk1cc[129]; int f3d0; int unk3d4[97]; int f558; int fn_00509270(int); };
struct S7 { int unk0[15]; int f3c; int unk40; int f44; };
struct S8 { int unk0; S1 *f4; int f8; int unkc; int unk10; int f14; };
struct S9 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[1121]; int f11a8; int fn_004a7980(int, int); };
struct S10 { int f0; };
struct S11 { int f0; };
struct S12 { int f0; int unk4; };
extern int g_00541d2c;
extern int g_00541d9c;
extern int g_0057613c;
extern S6 *g_005d2fa0;
int fn_005051b0(int, int, int, int, int);
int __stdcall fn_0050b540(int, int);
S4 *fn_005272b0(int);
int fn_005275de(void);
int __stdcall fn_00527644(int, int);
int fn_00527662(void);
int fn_00527668(void);
int fn_00527776(void);
int __stdcall fn_005278c0(int);
int fn_005278c6(S11 *, int, int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

int S3::fn_0051fbc0(void)
{
    S4 *v0;
    S5 *v1;
    int v2;
    S6 *v3;
    S7 *v4;
    int v5;
    S6 *v6;
    int v7;
    S8 *v8;
    int v9;
    S9 *v10;
    int v11;
    int v12;
    S1 *v13;
    int v15;
    int v16;
    int v17;
    int v18;
    int v19;
    S9 *v20;
    S2 loc16;
    S11 loc12;

    v0 = fn_005272b0(0x80);
    loc16.f0 = v0;
    if (v0) {
        v1 = v0->fn_00407530((int)&g_0057613c, 0, 1, 0, 0, 0, 0, 1);
    } else {
        v1 = 0;
    }
    v1->fn_00407b70(1);
    if (!this->f80) {
        goto L0051fde7;
    }
    v2 = g_00541d9c;
    // STAND-IN: unknown type, value read or written at +0x80, the structure is unknown
    ((int (__stdcall *)(int, char))v2)(0x1e, *(char *)((char *)this + 128));
    ((int (__stdcall *)(int, int))v2)(0x1f, 1);
    g_005d2fa0->fn_00509270(0x64);
    v3 = g_005d2fa0;
    v3->f558 += 1;
    v4 = this->f74;
    v5 = v4->f3c;
    if (v5 == -1) {
        goto L0051fdb2;
    }
    v6 = g_005d2fa0;
    v7 = v6->f3d0;
    v8 = (S8 *)((int *)v7)[v5];
    v9 = v8->f8;
    if (v9 <= 0) {
        goto L0051fd88;
    }
    v10 = this->f70;
    v11 = v10->f11a8;
    v12 = 0;
    v13 = v8->f4;
    for (;;) {
        if (v13->f0 == v11) {
            goto L0051fcc1;
        }
        v12 += 1;
        if (v12 >= v9) {
            break;
        }
        v13 = (S1 *)((int)v13 + 2);
    }
    goto L0051fd88;
L0051fcc1:
    fn_00527644(v12, 1);
    if (v8->f8 != 0) {
        goto L0051fd88;
    }
    fn_00527776();
    fn_00527776();
    v15 = g_00541d2c;
    fn_0050b540(((int (__stdcall *)(int, int, S2 *))v15)(4, 0, &loc16), v16);
    if (g_005d2fa0->f1c8) {
        v17 = 0xeff6;
        v18 = ((int (__stdcall *)(int, int, int))v15)(4, 0, v8->f14);
    } else {
        v17 = loc12.f0;
        v18 = v8->f14;
    }
    fn_005278c6(&loc12, v17, v18);
    fn_005051b0(loc12.f0, 0, 0, 0, 0);
    v19 = 1;
    fn_005275de();
    v19 = -1;
    fn_005275de();
L0051fd88:
    v20 = this->f70;
    v20->fn_004a7980(this->f74->f44, v20->f11a8);
    this->f74->f3c = -1;
    this->f74->f44 = 0;
L0051fdb2:
    fn_005278c0(1);
    InvalidateRect(this->f70->f20, 0, 1);
    return fn_00527668();
L0051fde7:
    fn_005278c0(1);
    return fn_00527662();
}

// 0x00441f60 OPEN flags=/O2 size=543
// OPEN: DIFFERENT size differs: the object's function "?fn_00441f60@S2@@QAEXXZ" is 432 bytes, declared 543; DISTANCE order=76 size=111 slots=0 regs_local=8 regs_eval=9 bytes=327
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
struct S1 { unsigned short f0; };
struct S2 { int unk0[28]; S8 *f70; S6 *f74; unsigned char f78; void fn_00441f60(void); };
struct S3 { S4 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S4 { int fn_00407b70(int); };
struct S5 { int unk0[244]; int f3d0; int unk3d4[97]; int f558; int fn_00509270(int); };
struct S6 { int unk0[15]; int f3c; int unk40; int f44; };
struct S7 { int unk0; S1 *f4; int f8; int unkc; int unk10; int f14; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[1121]; int f11a8; int fn_004a7980(int, int); };
struct S9 { int f0; };
struct S10 { S3 *f0; };
struct S11 { int f0; int unk4; int f8; };
extern int g_00541d2c;
extern int g_00541d9c;
extern int g_0057613c;
extern S5 *g_005d2fa0;
int fn_005051b0(int, int, int, int, int);
int __stdcall fn_0050b540(int, int);
S3 *fn_005272b0(int);
int fn_005275de(void);
int __stdcall fn_00527644(int, int);
int fn_00527662(void);
int fn_00527668(void);
int fn_00527776(void);
int __stdcall fn_005278c0(int);
int fn_005278c6(S11 *, int, S3 *, int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(int, int, int);

void S2::fn_00441f60(void)
{
    int v0;
    S3 *v1;
    S4 *v2;
    S5 *v3;
    S6 *v4;
    int v5;
    S5 *v6;
    int v7;
    S7 *v8;
    int v9;
    S8 *v10;
    int v11;
    int v12;
    S1 *v13;
    int v15;
    int v16;
    S8 *v17;
    S9 loc20;
    S10 loc16;
    S11 loc12;

    v0 = g_00541d9c;
    ((int (__stdcall *)(int, char))v0)(0x54, this->f78);
    v1 = fn_005272b0(0x80);
    loc16.f0 = v1;
    if (v1) {
        v2 = v1->fn_00407530((int)&g_0057613c, 0, 1, 0, 0, 0, 0, 1);
    } else {
        v2 = 0;
    }
    v2->fn_00407b70(1);
    // STAND-IN: unknown type, value read or written at +0x78, the structure is unknown
    if (!*(int *)((char *)this + 120)) {
        goto L0044215d;
    }
    ((int (__stdcall *)(int, int))v0)(0x1f, 1);
    g_005d2fa0->fn_00509270(0xfa);
    v3 = g_005d2fa0;
    v3->f558 += 1;
    v4 = this->f74;
    v5 = v4->f3c;
    if (v5 == -1) {
        goto L00442128;
    }
    v6 = g_005d2fa0;
    v7 = v6->f3d0;
    v8 = (S7 *)((int *)v7)[v5];
    v9 = v8->f8;
    if (v9 <= 0) {
        goto L004420fe;
    }
    v10 = this->f70;
    v11 = v10->f11a8;
    v12 = 0;
    v13 = v8->f4;
    for (;;) {
        if (v13->f0 == v11) {
            goto L0044205e;
        }
        v12 += 1;
        if (v12 >= v9) {
            break;
        }
        v13 = (S1 *)((int)v13 + 2);
    }
    goto L004420fe;
L0044205e:
    fn_00527644(v12, 1);
    if (v8->f8 == 0) {
        fn_00527776();
        loc12.f8 = 1;
        fn_00527776();
        fn_0050b540(((int (__stdcall *)(int, int, int))g_00541d2c)(4, 0, (int)&loc20), v15);
        fn_005278c6(&loc12, 0xeff6, loc16.f0, v8->f14);
        fn_005051b0(loc12.f0, 0, 0, 0, 0);
        v16 = 1;
        fn_005275de();
        v16 = -1;
        fn_005275de();
    }
L004420fe:
    v17 = this->f70;
    v17->fn_004a7980(this->f74->f44, v17->f11a8);
    this->f74->f3c = -1;
    this->f74->f44 = 0;
L00442128:
    fn_005278c0(1);
    InvalidateRect(this->f70->f20, 0, 1);
    fn_00527668();
    return;
L0044215d:
    fn_005278c0(1);
    fn_00527662();
}

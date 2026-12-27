// 0x004474f0 OPEN flags=/O2 size=617
// OPEN: DIFFERENT size differs: the object's function "?fn_004474f0@S5@@QAEXHH@Z" is 560 bytes, declared 617; DISTANCE order=169 size=57 slots=1 regs_local=17 regs_eval=27 bytes=463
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
struct S1 { int unk0[86]; int f158; };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4; int unk8; int unkc; S4 *f10; S4 *f14; };
struct S3 { int unk0; S4 *f4; };
struct S4 { S4 *f0; int unk4; int f8; };
struct S5 { int unk0[9]; unsigned char f24; char unk25; short unk26; S6 *f28; int unk2c; S4 *f30; int unk34; int unk38; int unk3c; int f40; int unk44; int unk48; int unk4c; S8 *f50; int unk54; int unk58; int f5c; int f60; int unk64; int unk68; int f6c; int f70; int unk74[14]; unsigned char fac; int fn_00446dc0(int, int, int, S4 *, S4 *); int fn_00447050(char, int, S4 *); void fn_004474f0(int, int); int fn_00447c70(char); int fn_00447ca0(S4 *); };
struct S6 { int unk0; int unk4; int f8; int fc; int unk10; int unk14; unsigned char f18; char unk19; short unk1a; int unk1c; int f20; unsigned char f24; char unk25; short unk26; int unk28; int unk2c; int unk30; int unk34; S7 *f38; };
struct S7 { unsigned char f0; char unk1; short unk2; int f4; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S9 { int unk0[115]; int f1cc; int unk1d0; S4 *f1d4; int fn_004afbe0(void); int fn_004b05e0(int); };
struct S10 { int f0; };
struct S11 { int unk0[114]; int f1c8; };
extern S10 *g_00541c28;
extern int g_00541cfc;
extern int g_00541d10;
extern int g_00541d14;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541da0;
extern S11 *g_005d2fa0;
int fn_0046d850(void);
int fn_004a9350(int, int, S4 *);
int fn_004a93f0(int, S4 *, S4 *, S4 *, S4 *, int, int);

void S5::fn_004474f0(int p1, int p2)
{
    S6 *v0;
    S7 *v1;
    unsigned char v2;
    unsigned char v3;
    S6 *v4;
    S8 *v5;
    int v6;
    S6 *v7;
    S7 *v8;
    int v9;
    S4 *v10;
    S4 *v11;
    int v13;
    int v14;
    int v15;
    S2 *v16;
    S4 *v18;
    S3 *v19;
    S4 *v20;
    S4 *v22;
    int v23;
    int v24;
    int v25;
    int v26;
    int v28;
    int v29;
    S9 loc472;

    v0 = this->f28;
    this->f6c = 1;
    this->f60 |= v0->f24;
    v1 = v0->f38;
    v2 = v1->f0;
    v3 = v2 == this->f24;
    if (p1 == 0) {
        v0->f20 = 1;
    }
    this->fn_00447ca0(0);
    this->fn_00447c70(!this->f28->f18);
    if (v3 != 0) {
        goto L0044756d;
    }
    if (p1 != 0) {
        goto L0044759b;
    }
L0044756d:
    v4 = this->f28;
    if (!v4->f8) {
        goto L0044759b;
    }
    if (!v4->fc) {
        goto L0044759b;
    }
    this->f30 = 0;
    if (p2 != 0) {
        goto L0044759b;
    }
    this->fn_00446dc0(this->f70, v4->f8, 1, 0, 0);
L0044759b:
    if (!g_005d2fa0->f1c8) {
        goto L004475d3;
    }
    if (!p2) {
        goto L004475d3;
    }
    v5 = this->f50;
    if (v5 != 0) {
        goto L004475bd;
    }
    v6 = 0;
    goto L004475c0;
L004475bd:
    v6 = v5->f20;
L004475c0:
    if (v6 != 0) {
        goto L004475d3;
    }
    if (this->fac != 0) {
        goto L004475d3;
    }
    fn_0046d850();
L004475d3:
    v7 = this->f28;
    v8 = v7->f38;
    v9 = v8->f4;
    this->fn_00447050(v8->f0, v9, 0);
    if (v3) {
        if (p2 != 0) {
            goto L00447600;
        }
        this->f40 = v9 + g_00541c28->f0;
    }
L00447600:
    this->f5c = 1;
    v10 = 0;
    v11 = 0;
    ((S1 * (*)(void))g_00541cfc)();
    v13 = ((int (*)(void))g_00541d10)();
    if (v13 <= 0) {
        v18 = 0;
    } else {
        v14 = g_00541d14;
        v15 = 0;
        do {
            v16 = ((S2 * (__stdcall *)(int))v14)(v15);
            if (v16->vf5() == 0xd) {
                goto L00447651;
            }
            v15 += 1;
        } while (v15 < v13);
        goto L0044765f;
L00447651:
        v10 = v16->f10;
        v11 = v16->f14;
L0044765f:
        v18 = 0;
    }
    v19 = ((S3 * (*)(void))g_00541da0)();
    (&loc472)->fn_004afbe0();
    v20 = v19->f4;
    loc472.f1d4 = v18;
    if (v20 == v18) {
        goto L0044773e;
    }
L0044768d:
    v22 = v20->f0;
    v23 = v20->f8;
    if (((S4 * (*)(void))g_00541d94)() == v18) {
        goto L00447736;
    }
    switch (((int (__stdcall *)(S4 *, S4 *))g_00541d98)(v18, v18) & 0xff) {
    case 7:
        goto L004476c0;
    case 5:
        goto L004476ef;
    default:
        goto L00447736;
    }
L004476c0:
    if (((char (__stdcall *)(int, S4 *))g_00541d98)(0x1b, v18) != 0) {
        goto L00447736;
    }
    v26 = (&loc472)->fn_004b05e0(v23);
    v25 = v26 - (int)v18;
    if (v25 != 0) {
    } else {
        v28 = 0x78;
        v29 = 1;
        goto L0044772d;
L004476ef:
        if (((char (__stdcall *)(int, S4 *))g_00541d98)(0x32, v18) != 0) {
            goto L00447736;
        }
        v24 = (&loc472)->fn_004b05e0(v23);
        v25 = v24 - (int)v18;
        if (!v25) {
            goto L0044771d;
        }
    }
    if (v25 - 1) {
        goto L00447736;
    }
    fn_004a9350(v23, 0x78, v18);
    goto L00447736;
L0044771d:
    v28 = 0x78;
    v29 = 1;
L0044772d:
    fn_004a93f0(v23, v10, v11, v18, v18, v28, v29);
L00447736:
    if (v22 != v18) {
        v20 = v22;
        goto L0044768d;
    }
L0044773e:
    ;
}

// 0x004c1ac0 OPEN flags=/O2 size=953
// OPEN: DIFFERENT size differs: the object's function "?fn_004c1ac0@S2@@QAEXXZ" is 912 bytes, declared 953; DISTANCE order=137 size=41 slots=0 regs_local=6 regs_eval=20 bytes=674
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
struct S1 { int unk0[17]; int f44; int fn_005219a0(int, int); };
struct S2 { int unk0[202]; int f328; int f32c; int f330; int f334; int unk338[46]; int f3f0; void fn_004c1ac0(void); int fn_004c1e80(int, int, int); int fn_0050d870(int, int, int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; int f30; };
struct S4 { S4 *f0; int unk4; int f8; };
struct S5 { int unk0; S8 *f4; int unk8; int unkc; int unk10; };
struct S6 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int unk34; int f38; };
struct S7 { int unk0[110]; int f1b8; int unk1bc; int unk1c0; int unk1c4; int unk1c8; int unk1cc; S4 *f1d0; int unk1d4[95]; S9 *f350; int unk354[68]; S10 *f464; int unk468; int unk46c; int unk470; int f474; };
struct S8 { int f0; int f4; int f8; int fc; int f10; int f14; };
struct S9 { int unk0[91]; int f16c; int f170; int f174; int f178; int f17c; int f180; };
struct S10 { int f0; S11 *f4; };
struct S11 { int fn_004e55b0(int); };
extern int g_00541b4c;
extern int g_00541d94;
extern S7 *g_005d2fa0;
S3 *fn_00401aa0(int);
int fn_00402750(int, S5 *);
int fn_00406710(int);
int fn_00444870(int, int, int, int, int, int);
int fn_0050e9a0(void);
int fn_00527626(void);
int fn_0052762c(void);

void S2::fn_004c1ac0(void)
{
    int v0;
    S3 *v1;
    S3 *v2;
    S3 *v3;
    S3 *v4;
    int v5;
    S3 *v6;
    S3 *v7;
    int v8;
    S4 *v10;
    S1 *v11;
    int v12;
    S5 loc80;
    S6 loc60;

    loc60.f0 = 0x22;
    loc60.f4 = 0x23;
    loc60.f8 = 0x24;
    loc60.fc = 0x25;
    loc60.f10 = 0x2d;
    loc60.f14 = 0x26;
    loc60.f18 = 0x27;
    loc60.f1c = 0x28;
    loc60.f20 = 0x29;
    loc60.f24 = 0x2a;
    loc60.f28 = 0x2b;
    loc60.f2c = 0x2c;
    fn_0052762c();
    loc60.f38 = 0;
    if (g_005d2fa0->f1b8) {
        v0 = ((int (*)(void))g_00541b4c)();
    } else {
        v0 = 1;
    }
    if (!v0) {
        goto L004c1e55;
    }
    fn_00402750(6, &loc80);
    v1 = fn_00401aa0(((int *)&loc60)[loc80.f4->f0]);
    fn_00444870(g_005d2fa0->f350->f16c, v1->f1c, v1->f20, v1->f30, 0, 0);
    v2 = fn_00401aa0(((int *)&loc60)[loc80.f4->f4]);
    fn_00444870(g_005d2fa0->f350->f170, v2->f1c, v2->f20, v2->f30, 0, 0);
    v3 = fn_00401aa0(((int *)&loc60)[loc80.f4->f8]);
    fn_00444870(g_005d2fa0->f350->f174, v3->f1c, v3->f20, v3->f30, 0, 0);
    v4 = fn_00401aa0(((int *)&loc60)[loc80.f4->fc]);
    v5 = fn_00444870(g_005d2fa0->f350->f178, v4->f1c, v4->f20, v4->f30, 0, 0);
    this->f3f0 = v5;
    fn_00406710(v5);
    if (g_005d2fa0->f474 == 1) {
        goto L004c1ca8;
    }
    g_005d2fa0->f464->f4->fn_004e55b0(this->f3f0);
L004c1ca8:
    v6 = fn_00401aa0(((int *)&loc60)[loc80.f4->f10]);
    fn_00444870(g_005d2fa0->f350->f17c, v6->f1c, v6->f20, v6->f30, 0, 0);
    v7 = fn_00401aa0(((int *)&loc60)[loc80.f4->f14]);
    fn_00444870(g_005d2fa0->f350->f180, v7->f1c, v7->f20, v7->f30, 0, 0);
    if (g_005d2fa0->f474 == 1) {
        goto L004c1e55;
    }
    fn_0050e9a0();
    this->fn_0050d870(3, 1, this->f328);
    this->fn_0050d870(4, 1, this->f32c);
    this->fn_0050d870(6, 1, this->f334);
    this->fn_0050d870(2, 1, this->f330);
    this->fn_004c1e80(this->f328, 3, g_005d2fa0->f464->f0);
    this->fn_004c1e80(this->f32c, 4, g_005d2fa0->f464->f0);
    this->fn_004c1e80(this->f334, 6, g_005d2fa0->f464->f0);
    this->fn_004c1e80(this->f330, 2, g_005d2fa0->f464->f0);
    v8 = g_00541d94;
    if (!g_005d2fa0->f1d0) {
        v12 = 0;
    } else {
        v10 = g_005d2fa0->f1d0;
        do {
            v10 = v10->f0;
            v11 = ((S1 * (*)(void))v8)();
            if (v11->f44 == 3) {
                goto L004c1e26;
            }
        } while (v10 != 0);
        v12 = 0;
        goto L004c1e36;
L004c1e26:
        v11->fn_005219a0(0x2e, 0);
        v12 = 1;
    }
L004c1e36:
    if (v12 == 0) {
        ((S1 * (*)(void))v8)()->fn_005219a0(0x2e, v12);
    }
L004c1e55:
    fn_00527626();
}

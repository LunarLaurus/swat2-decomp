// 0x004be220 OPEN flags=/O2 size=561
// OPEN: DIFFERENT size differs: the object's function "?fn_004be220@S2@@QAEXXZ" is 496 bytes, declared 561; DISTANCE order=33 size=65 slots=0 regs_local=11 regs_eval=29 bytes=369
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
struct S1 { int fn_004e55b0(int); };
struct S2 { int unk0[183]; int f2dc; int unk2e0[70]; int f3f8; int f3fc; int f400; void fn_004be220(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; int f30; };
struct S4 { int unk0[110]; int f1b8; int unk1bc[93]; S5 *f330; int unk334[76]; int f464; int unk468; int unk46c; int unk470; int f474; };
struct S5 { int unk0[30]; S6 *f78; S6 *f7c; };
struct S6 { int unk0[15]; int f3c; int unk40; int f44; int fn_005219a0(int, int); };
struct S7 { int unk0; S10 *f4; int unk8; int unkc; int unk10; };
struct S8 { int f0; int f4; int f8; int fc; int f10; int f14; };
struct S9 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int unk1c; int unk20; };
struct S10 { int f0; };
extern int g_00541b0c;
extern int g_00541b4c;
extern int g_00541c08;
extern int g_00541d24;
extern int g_00541d9c;
extern int g_0059d928;
extern S4 *g_005d2fa0;
int fn_004011e0(int, int);
S3 *fn_00401aa0(int);
int fn_00402750(int, S7 *);
int fn_00444870(S6 *, int, int, int, int, int);
int fn_00527626(void);
int fn_0052762c(void);

void S2::fn_004be220(void)
{
    int v0;
    S3 *v1;
    S4 *v2;
    S5 *v3;
    S6 *v4;
    int v5;
    S3 *v6;
    S4 *v7;
    S5 *v8;
    S6 *v9;
    int v10;
    S7 loc80;
    S8 loc60;
    S9 loc36;

    loc36.f0 = 0xc;
    loc36.f4 = 0xe;
    loc36.f8 = 0x10;
    loc36.fc = 0x12;
    loc36.f10 = 0x14;
    loc36.f14 = 0x16;
    loc60.f0 = 0xd;
    loc60.f4 = 0xf;
    loc60.f8 = 0x11;
    loc60.fc = 0x13;
    loc60.f10 = 0x15;
    loc60.f14 = 0x17;
    fn_0052762c();
    if (g_005d2fa0->f1b8) {
        v0 = ((int (*)(void))g_00541b4c)();
    } else {
        v0 = 1;
    }
    if (v0) {
        fn_00402750(6, &loc80);
        this->f2dc = loc80.f4->f0 + 1;
        v1 = fn_00401aa0(((int *)&loc60)[loc80.f4->f0]);
        v2 = g_005d2fa0;
        v3 = v2->f330;
        v4 = v3->f7c;
        v4->fn_005219a0(1, 0);
        ((int (__stdcall *)(int, int))g_00541d9c)(0, 7);
        v5 = g_00541d24;
        this->f400 = fn_00444870(v4, v1->f1c, v1->f20, v1->f30, 0x1f, 0);
        ((int (__stdcall *)(int, int))g_00541c08)(0x29, ((int (__stdcall *)(int, int))v5)(0x29, 0) | 0x3f);
        if (g_005d2fa0->f474 == 1) {
            goto L004be42d;
        }
        v6 = fn_00401aa0(((int *)&loc36)[loc80.f4->f0]);
        v7 = g_005d2fa0;
        v8 = v7->f330;
        v9 = v8->f78;
        ((int (__stdcall *)(int, int))g_00541b0c)(4, (int)&g_0059d928);
        v9->f3c = this->f3f8;
        v9->f44 = 3;
        v9->fn_005219a0(1, 0);
        v9->fn_005219a0(6, 0);
        v9->fn_005219a0(0x24, 0);
        v10 = fn_00444870(v9, v6->f1c, v6->f20, v6->f30, 0x1e, 0);
        ((int (__stdcall *)(int, int))g_00541c08)(0x29, ((int (__stdcall *)(int, int))v5)(0x29, 0) | 0x3f);
        fn_004011e0(v10, 0x24);
        ((S1 *)((int *)g_005d2fa0->f464)[this->f3fc])->fn_004e55b0(v10);
    }
L004be42d:
    fn_00527626();
}

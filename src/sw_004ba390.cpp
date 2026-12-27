// 0x004ba390 OPEN flags=/O2 size=479
// OPEN: DIFFERENT size differs: the object's function "?fn_004ba390@S1@@QAEHXZ" is 448 bytes, declared 479; DISTANCE order=25 size=31 slots=0 regs_local=0 regs_eval=0 bytes=346
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0[202]; int f328; int unk32c[50]; int f3f4; int fn_004ba390(void); int fn_004ba570(int, int, int); int fn_004ba870(int, int, int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; int f30; };
struct S3 { int unk0; S6 *f4; int unk8; int unkc; int unk10; };
struct S4 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int unk1c; int f20; };
struct S5 { int unk0[110]; int f1b8; int unk1bc[101]; S7 *f350; int unk354[68]; S8 *f464; int unk468; int unk46c; int unk470; int f474; };
struct S6 { int f0; int f4; int unk8; int fc; int f10; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int f10; int f14; int f18; int f1c; };
struct S8 { int f0; };
extern S5 *g_005d2fa0;
S2 *fn_00401aa0(int);
int fn_00402750(int, S3 *);
int fn_00444870(int, int, int, int, int, int);
int fn_0050e9a0(void);
int fn_00527626(void);
int fn_0052762c(void);

int S1::fn_004ba390(void)
{
    int v0;
    S2 *v1;
    S2 *v2;
    S2 *v3;
    S2 *v4;
    S3 loc56;
    S4 loc36;

    if (g_005d2fa0->f1b8) {
        v0 = this->f3f4;
        if (!v0) {
            goto L004ba55f;
        }
    }
    fn_0052762c();
    loc36.f20 = 0;
    loc36.f0 = 0xc;
    loc36.f4 = 0xd;
    loc36.f8 = 0xe;
    loc36.fc = 0xf;
    loc36.f10 = 0x10;
    loc36.f14 = 0x11;
    fn_00402750(6, &loc56);
    v1 = fn_00401aa0(((int *)&loc36)[loc56.f4->f0]);
    fn_00444870(g_005d2fa0->f350->f10, v1->f1c, v1->f20, v1->f30, 0, 0);
    v2 = fn_00401aa0(((int *)&loc36)[loc56.f4->f4]);
    fn_00444870(g_005d2fa0->f350->f14, v2->f1c, v2->f20, v2->f30, 0, 0);
    if (g_005d2fa0->f474 == 1) {
        v3 = fn_00401aa0(((int *)&loc36)[loc56.f4->fc]);
        fn_00444870(g_005d2fa0->f350->f18, v3->f1c, v3->f20, v3->f30, 0, 0);
        v4 = fn_00401aa0(((int *)&loc36)[loc56.f4->f10]);
        fn_00444870(g_005d2fa0->f350->f1c, v4->f1c, v4->f20, v4->f30, 0, 0);
    } else {
        fn_0050e9a0();
        this->fn_004ba870(3, 1, this->f328);
        this->fn_004ba570(this->f328, 3, g_005d2fa0->f464->f0);
    }
    loc36.f20 = -1;
    v0 = fn_00527626();
L004ba55f:
    return v0;
}

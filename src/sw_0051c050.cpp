// 0x0051c050 OPEN flags=/O2 size=772
// OPEN: DIFFERENT size differs: the object's function "?fn_0051c050@S1@@QAEHXZ" is 736 bytes, declared 772; DISTANCE order=38 size=36 slots=0 regs_local=0 regs_eval=0 bytes=548
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0[202]; int f328; int f32c; int f330; int f334; int unk338[48]; int f3f8; int f3fc; int f400; int f404; int fn_0050d870(int, int, int); int fn_0051c050(void); int fn_0051c360(int, int, int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; int f30; };
struct S3 { int unk0; S6 *f4; int unk8; int unkc; int unk10; };
struct S4 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int unk2c; int f30; };
struct S5 { int unk0[110]; int f1b8; int unk1bc[101]; S7 *f350; int unk354[68]; S8 *f464; int unk468; int unk46c; int unk470; int f474; };
struct S6 { int f0; int f4; int f8; int fc; int f10; };
struct S7 { int unk0[12]; int f30; int f34; int f38; int f3c; int f40; };
struct S8 { int f0; };
extern S5 *g_005d2fa0;
S2 *fn_00401aa0(int);
int fn_00402750(int, S3 *);
int fn_00440420(S2 *, int, int, int, int);
int fn_00444870(int, int, int, int, int, int);
int fn_0050e9a0(void);
int fn_00510390(void);
int fn_00527626(void);
int fn_0052762c(void);

int S1::fn_0051c050(void)
{
    int v0;
    S2 *v1;
    S2 *v2;
    S2 *v3;
    S2 *v4;
    S2 *v5;
    S3 loc72;
    S4 loc52;

    if (g_005d2fa0->f1b8) {
        v0 = this->f3f8;
        if (!v0) {
            goto L0051c344;
        }
    }
    fn_0052762c();
    loc52.f30 = 0;
    loc52.f0 = 0;
    loc52.f4 = 1;
    loc52.f8 = 2;
    loc52.fc = 3;
    loc52.f10 = 4;
    loc52.f14 = 5;
    loc52.f18 = 6;
    loc52.f1c = 7;
    loc52.f20 = 0x22;
    loc52.f24 = 0x23;
    fn_00402750(0xa, &loc72);
    v1 = fn_00401aa0(((int *)&loc52)[loc72.f4->f0]);
    fn_00444870(g_005d2fa0->f350->f30, v1->f1c, v1->f20, v1->f30, 0, 0);
    v2 = fn_00401aa0(((int *)&loc52)[loc72.f4->f4]);
    fn_00444870(g_005d2fa0->f350->f34, v2->f1c, v2->f20, v2->f30, 0, 0);
    v3 = fn_00401aa0(((int *)&loc52)[loc72.f4->f8]);
    fn_00444870(g_005d2fa0->f350->f38, v3->f1c, v3->f20, v3->f30, 0, 0);
    v4 = fn_00401aa0(((int *)&loc52)[loc72.f4->fc]);
    this->f400 = fn_00444870(g_005d2fa0->f350->f3c, v4->f1c, v4->f20, v4->f30, 0, 0);
    v5 = fn_00401aa0(((int *)&loc52)[loc72.f4->f10]);
    this->f404 = fn_00444870(g_005d2fa0->f350->f40, v5->f1c, v5->f20, v5->f30, 0, 0);
    if (g_005d2fa0->f474 == 1) {
        fn_00510390();
        this->f3fc = fn_00440420(fn_00401aa0(0x4c), 0xe, 1, 0, 0);
    } else {
        fn_0050e9a0();
        this->fn_0050d870(3, 1, this->f328);
        this->fn_0050d870(4, 1, this->f32c);
        this->fn_0050d870(6, 1, this->f334);
        this->fn_0050d870(2, 1, this->f330);
        this->fn_0051c360(this->f328, 3, g_005d2fa0->f464->f0);
        this->fn_0051c360(this->f32c, 4, g_005d2fa0->f464->f0);
        this->fn_0051c360(this->f334, 6, g_005d2fa0->f464->f0);
        this->fn_0051c360(this->f330, 2, g_005d2fa0->f464->f0);
    }
    loc52.f30 = -1;
    v0 = fn_00527626();
L0051c344:
    return v0;
}

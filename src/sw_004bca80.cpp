// 0x004bca80 OPEN flags=/O2 size=880
// OPEN: DIFFERENT size differs: the object's function "?fn_004bca80@S3@@QAEPAUS4@@XZ" is 832 bytes, declared 880; DISTANCE order=36 size=48 slots=0 regs_local=2 regs_eval=12 bytes=597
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
typedef struct S13 S13;
struct S1 { int unk0[15]; int f3c; };
struct S2 { int unk0[15]; int f3c; };
struct S3 { int unk0[155]; int f26c; int unk270[46]; int f328; int unk32c; int f330; int f334; int unk338[45]; int f3ec; S4 *fn_004bca80(void); int fn_004bcdf0(int, int, int); int fn_0050d870(int, int, int); };
struct S4 { int unk0[110]; int f1b8; int unk1bc[101]; S11 *f350; int unk354[68]; S12 *f464; int unk468; int unk46c; int unk470; int f474; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int unk24; int unk28; int unk2c; int f30; };
struct S6 { S1 *fn_0047d3c0(void); };
struct S7 { int fn_0048fb40(void); };
struct S8 { int unk0; S13 *f4; int unk8; int unkc; int unk10; };
struct S9 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int unk2c; S1 *f30; };
struct S10 { S2 *fn_0047df10(int); };
struct S11 { int unk0[21]; int f54; int f58; int f5c; int f60; int f64; int f68; };
struct S12 { int f0; };
struct S13 { int f0; int f4; int f8; int fc; int f10; };
extern int g_00541aac;
extern int g_00541bd8;
extern S10 *g_005d24d0;
extern S4 *g_005d2fa0;
S5 *fn_00401aa0(int);
int fn_00402750(int, S8 *);
int fn_00444870(int, int, int, int, int, int);
int fn_0047e390(S1 *, int, int);
int fn_0050e9a0(void);
S6 *fn_005272b0(int);
S4 *fn_00527626(void);
int fn_0052762c(void);
int __stdcall fn_00527638(int);

S4 *S3::fn_004bca80(void)
{
    S4 *v0;
    S5 *v1;
    S2 *v2;
    S6 *v3;
    S6 *v4;
    S1 *v5;
    S5 *v6;
    S5 *v7;
    S5 *v8;
    S5 *v9;
    S5 *v10;
    S5 *v11;
    int v12;
    S7 *v13;
    int v14;
    S4 *v15;
    S8 loc72;
    S9 loc52;

L004bca80:
    v0 = g_005d2fa0;
    if (!v0->f1b8) {
        goto L004bcabb;
    }
L004bcaaf:
    if (!this->f3ec) {
        v15 = v0;
        goto L004bcddd;
    }
L004bcabb:
    loc52.f0 = 0xa;
    loc52.f4 = 0xb;
    loc52.f8 = 0xc;
    loc52.fc = 0xd;
    loc52.f10 = 0xe;
    loc52.f14 = 0x26;
    loc52.f18 = 0x27;
    loc52.f1c = 0x28;
    loc52.f20 = 0x29;
    loc52.f24 = 0x2a;
    fn_0052762c();
    loc52.f30 = 0;
    v1 = fn_00401aa0(0x3e);
    v2 = g_005d24d0->fn_0047df10(0x16);
    v3 = fn_005272b0(0x44);
    v4 = v3;
    // STAND-IN: unknown type, value read or written at +0x30, the structure is unknown
    *(char *)((char *)&loc52 + 48) = 1;
    if (!v3) {
        v5 = 0;
        goto L004bcb53;
    }
L004bcb4a:
    v5 = v3->fn_0047d3c0();
L004bcb53:
    // STAND-IN: unknown type, value read or written at +0x30, the structure is unknown
    *(char *)((char *)&loc52 + 48) = 0;
    ((int (__stdcall *)(S1 *))g_00541bd8)(v5);
    v5->f3c = v2->f3c;
    ((int (__stdcall *)(S2 *))g_00541aac)(v2);
    fn_0047e390(v5, v1->f1c, v1->f20);
    fn_00402750(0xa, &loc72);
    v6 = fn_00401aa0(((int *)&loc52)[loc72.f4->f0]);
    fn_00444870(g_005d2fa0->f350->f54, v6->f1c, v6->f20, v6->f30, 0, 0);
    v7 = fn_00401aa0(((int *)&loc52)[loc72.f4->f4]);
    fn_00444870(g_005d2fa0->f350->f58, v7->f1c, v7->f20, v7->f30, 0, 0);
    v8 = fn_00401aa0(((int *)&loc52)[loc72.f4->f8]);
    fn_00444870(g_005d2fa0->f350->f5c, v8->f1c, v8->f20, v8->f30, 0, 0);
    v9 = fn_00401aa0(((int *)&loc52)[loc72.f4->fc]);
    fn_00444870(g_005d2fa0->f350->f60, v9->f1c, v9->f20, v9->f30, 0, 0);
    v10 = fn_00401aa0(((int *)&loc52)[loc72.f4->f10]);
    fn_00444870(g_005d2fa0->f350->f64, v10->f1c, v10->f20, v10->f30, 0, 0);
    v11 = fn_00401aa0(6);
    fn_00444870(g_005d2fa0->f350->f68, v11->f1c, v11->f20, v11->f30, 0, 0);
    if (g_005d2fa0->f474 == 1) {
        goto L004bcdcc;
    }
L004bcd0a:
    v12 = 0x4f;
L004bcd0f:
    fn_00401aa0(v12);
    fn_00527638(v13->fn_0048fb40());
    v12 += 1;
    if (v12 < 0x5d) {
        goto L004bcd0f;
    }
L004bcd33:
    fn_0050e9a0();
    this->fn_0050d870(3, 1, this->f328);
    this->fn_0050d870(6, 1, this->f334);
    this->fn_0050d870(2, 1, this->f330);
    this->fn_004bcdf0(this->f328, 3, g_005d2fa0->f464->f0);
    this->fn_004bcdf0(this->f334, 6, g_005d2fa0->f464->f0);
    this->fn_004bcdf0(this->f330, 2, g_005d2fa0->f464->f0);
L004bcdcc:
    loc52.f30 = (S1 *)-1;
    v15 = fn_00527626();
L004bcddd:
    return v15;
}

// 0x0050b710 OPEN flags=/O2 size=1572
// OPEN: DIFFERENT size differs: the object's function "?fn_0050b710@S1@@QAEPAU1@XZ" is 1104 bytes, declared 1572; DISTANCE order=125 size=468 slots=4 regs_local=19 regs_eval=0 bytes=818
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4[33]; int f88; int f8c; int f90; int f94; int f98; int f9c; int fa0; int fa4; int unka8; int unkac; int fb0; int fb4; int fb8; int fbc; int fc0; int fc4; int fc8; int fcc; int fd0; int fd4; int fd8; int fdc; int fe0; int fe4; int fe8; int fec; int ff0; int ff4; int ff8; int ffc; int f100; int f104; int f108; int f10c; int f110; int f114; int f118; int f11c; int f120; int f124; int f128; int f12c; int f130; int f134; int unk138; int unk13c; int f140; int f144; int f148; int f14c; int f150; int f154; int f158; int f15c; int f160; int f164; int f168; int f16c; int unk170[24]; int f1d0; int f1d4; S2 *f1d8; int f1dc; S2 *f1e0; int f1e4; S2 *f1e8; int f1ec; S2 *f1f0; int f1f4; int unk1f8; int unk1fc; int unk200; int unk204; int unk208; int f20c; int f210; int unk214[10]; int f23c; int f240; int unk244[10]; int f26c; int unk270; int unk274; int unk278; int unk27c; int unk280; int f284; int unk288; int unk28c; int unk290; int unk294; int unk298; int unk29c; int f2a0; int f2a4; int f2a8; int f2ac; int unk2b0; int f2b4; int unk2b8; int f2bc; int f2c0; int f2c4; int f2c8; int f2cc; int unk2d0; int f2d4; int f2d8; int unk2dc; int unk2e0; int unk2e4; int unk2e8; int unk2ec; int unk2f0; int f2f4; int f2f8; int unk2fc; int unk300; int unk304; int unk308; int f30c; int f310; int unk314; int unk318; int f31c; int f320; int f324; int f328; int f32c; int f330; int f334; int f338; int f33c; int unk340; int unk344; int unk348; int unk34c; int unk350; int f354; int unk358[35]; int f3e4; int f3e8; S1 *fn_0050b710(void); };
struct S2 { int f0; };
extern int g_00541c8c;
extern int g_00541ea0;
extern int g_005517e0;
extern int g_005d2fa0;
S2 *fn_005272b0(int);
int fn_005275d2(void);
int fn_005275fc(void);
int fn_0052762c(void);
int __stdcall fn_005277a0(int);
int __stdcall fn_005278cc(int);
int fn_00527be4(void);
int fn_00527f74(void);

S1 *S1::fn_0050b710(void)
{
    S1 *v0;
    int v1;
    int v6;
    int v10;
    int v14;
    int v18;
    int v20;
    int v22;
    int v24;
    S2 *v25;
    int v26;
    int v28;
    int v30;

    v0 = this;
    ((int (__stdcall *)(int))g_00541c8c)(g_005d2fa0);
    this->f88 = 0;
    this->f8c = 0;
    this->f90 = 0;
    this->f94 = 0;
    this->f98 = 0;
    this->f9c = 0;
    this->fa0 = 0;
    this->fa4 = 0;
    this->fb0 = 0;
    this->fb4 = 0;
    this->fb8 = 0;
    this->fbc = 0;
    this->fc0 = 0;
    this->fc4 = 0;
    this->fc8 = 0;
    this->fcc = 0;
    this->fd0 = 0;
    this->fd4 = 0;
    this->fd8 = 0;
    this->fdc = 0;
    this->fe0 = 0;
    this->fe4 = 0;
    this->fe8 = 0;
    this->fec = 0;
    this->ff0 = 0;
    this->ff4 = 0;
    this->ff8 = 0;
    this->ffc = 0;
    this->f100 = 0;
    this->f104 = 0;
    this->f108 = 1;
    this->f10c = 0;
    this->f110 = 0;
    this->f114 = 0;
    this->f118 = 0;
    this->f11c = 0;
    this->f120 = 0;
    this->f124 = 0;
    this->f128 = 0;
    this->f12c = 0;
    this->f130 = 0;
    this->f134 = 0;
    this->f140 = 0;
    this->f144 = 0;
    this->f148 = 0;
    this->f14c = 0;
    this->f150 = 0;
    this->f154 = 0;
    this->f158 = 0;
    this->f15c = -1;
    this->f160 = 0;
    this->f164 = 0;
    this->f168 = 0;
    v1 = 0;
    this->f16c = 0;
    fn_005277a0(0xa);
    v1 = 1;
    fn_00527f74();
    fn_005275fc();
    fn_005277a0(0xa);
    this->f1d0 = 0;
    v1 = 4;
    this->f1d4 = 0;
    v25 = fn_005272b0(0x14);
    if (v25) {
        fn_005275fc();
        v25->f0 = (int)&g_00541ea0;
    } else {
        v25 = 0;
    }
    v1 = 4;
    this->f1d8 = v25;
    v25 = fn_005272b0(0x1c);
    if (v25) {
        v6 = fn_005277a0(0xa);
    } else {
        v6 = 0;
    }
    v1 = 4;
    this->f1dc = v6;
    v25 = fn_005272b0(0x14);
    if (v25) {
        fn_005275fc();
        v25->f0 = (int)&g_00541ea0;
    } else {
        v25 = 0;
    }
    v1 = 4;
    this->f1e0 = v25;
    v25 = fn_005272b0(0x1c);
    if (v25) {
        v10 = fn_005277a0(0xa);
    } else {
        v10 = 0;
    }
    v1 = 4;
    this->f1e4 = v10;
    v25 = fn_005272b0(0x14);
    if (v25) {
        fn_005275fc();
        v25->f0 = (int)&g_00541ea0;
    } else {
        v25 = 0;
    }
    v1 = 4;
    this->f1e8 = v25;
    v25 = fn_005272b0(0x1c);
    if (v25) {
        v14 = fn_005277a0(0xa);
    } else {
        v14 = 0;
    }
    v1 = 4;
    this->f1ec = v14;
    v25 = fn_005272b0(0x14);
    if (v25) {
        fn_005275fc();
        v25->f0 = (int)&g_00541ea0;
    } else {
        v25 = 0;
    }
    v1 = 4;
    this->f1f0 = v25;
    v25 = fn_005272b0(0x1c);
    if (v25) {
        v18 = fn_005277a0(0xa);
    } else {
        v18 = 0;
    }
    v1 = 4;
    this->f1f4 = v18;
    fn_005275fc();
    this->f20c = 0;
    this->f210 = 0;
    fn_00527be4();
    fn_00527be4();
    this->f23c = -1;
    this->f240 = -1;
    fn_005275fc();
    fn_005275fc();
    this->f26c = 0;
    fn_005275fc();
    this->f284 = 0;
    fn_005275d2();
    this->f2a0 = 0;
    this->f2a4 = 0;
    this->f2a8 = 0;
    this->f2ac = 0;
    this->f2b4 = 0;
    this->f2bc = 0;
    this->f2c0 = 0;
    this->f2c4 = 0;
    this->f2c8 = 0;
    this->f2cc = 0;
    this->f2d4 = 0;
    this->f2d8 = 0;
    fn_0052762c();
    this->f2f4 = 0;
    this->f2f8 = 0;
    this->f30c = 0;
    this->f310 = 0;
    this->f31c = 0;
    v25 = fn_005272b0(0x1c);
    if (v25) {
        v20 = fn_005277a0(0xa);
    } else {
        v20 = 0;
    }
    this->f320 = v20;
    v25 = fn_005272b0(0x1c);
    if (v25) {
        v22 = fn_005277a0(0xa);
    } else {
        v22 = 0;
    }
    this->f324 = v22;
    v25 = fn_005272b0(0x14);
    if (v25) {
        v24 = fn_005275fc();
    } else {
        v24 = 0;
    }
    this->f328 = v24;
    v25 = fn_005272b0(0x14);
    if (v25) {
        v26 = fn_005275fc();
    } else {
        v26 = 0;
    }
    this->f32c = v26;
    v25 = fn_005272b0(0x14);
    if (v25) {
        v28 = fn_005275fc();
    } else {
        v28 = 0;
    }
    this->f330 = v28;
    v25 = fn_005272b0(0x14);
    if (v25) {
        v30 = fn_005275fc();
    } else {
        v30 = 0;
    }
    this->f334 = v30;
    this->f338 = 0;
    this->f33c = 0;
    fn_005275fc();
    this->f354 = 0;
    fn_005275fc();
    fn_005275fc();
    fn_005277a0(0xa);
    fn_005275fc();
    fn_005275fc();
    fn_005278cc(0xa);
    this->f3e4 = 0;
    this->f3e8 = 0;
    this->f0 = (int)&g_005517e0;
    return this;
}

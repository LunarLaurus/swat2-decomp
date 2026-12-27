// 0x0045dc10 OPEN flags=/O2 size=391
// OPEN: DIFFERENT size differs: the object's function "?fn_0045dc10@S5@@QAEPAU1@XZ" is 288 bytes, declared 391; DISTANCE order=44 size=103 slots=0 regs_local=2 regs_eval=0 bytes=208
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int fn_004d14c0(void); };
struct S2 { int fn_004cc540(void); };
struct S3 { int fn_004caf70(void); };
struct S4 { int fn_004cbd90(void); };
struct S5 { int f0; int unk4[16]; int f44; int f48; int f4c; int f50; int unk54; int unk58; int f5c; int f60; int unk64; int unk68; int unk6c; int unk70; int unk74; int unk78; int unk7c; int f80; int f84; int f88; int f8c; int unk90[140]; int f2c0; int f2c4; int f2c8; int f2cc; int f2d0; int f2d4; int unk2d8; int f2dc; int f2e0; int f2e4; int f2e8; int f2ec; int f2f0; int f2f4; int f2f8; int f2fc; int unk300; int f304; S5 *fn_0045dc10(void); };
struct S6 { int unk0[114]; int f1c8; };
extern int g_00546548;
extern int g_00547f50;
extern int g_00548060;
extern S6 *g_005d2fa0;
int fn_00527776(void);
int fn_005277dc(void);
int fn_00527b9c(void);

S5 *S5::fn_0045dc10(void)
{
    fn_00527b9c();
    this->f44 = 0;
    this->f48 = 0;
    this->f4c = (int)&g_00548060;
    this->f50 = 0;
    this->f5c = 0;
    this->f60 = 0x64;
    ((S1 *)((int)this + 0x68))->fn_004d14c0();
    this->f84 = 0;
    this->f80 = (int)&g_00546548;
    this->f8c = 0;
    this->f88 = (int)&g_00546548;
    fn_00527776();
    fn_00527776();
    fn_00527776();
    fn_00527776();
    ((S2 *)((int)this + 0xa4))->fn_004cc540();
    ((S3 *)((int)this + 0x14c))->fn_004caf70();
    ((S4 *)((int)this + 0x1f4))->fn_004cbd90();
    this->f2c0 = 4;
    this->f2c8 = 0;
    this->f2cc = 0;
    this->f2d0 = 0;
    this->f2d4 = 0;
    this->f2dc = 0;
    this->f2e0 = 0;
    this->f2e4 = 0;
    this->f2e8 = 0;
    this->f2ec = 0;
    this->f2f0 = 0;
    this->f2f4 = 0;
    this->f2f8 = 0;
    this->f2fc = 0;
    this->f304 = 0;
    this->f0 = (int)&g_00547f50;
    if (g_005d2fa0->f1c8) {
        this->f2c4 = 0x4b;
    } else {
        this->f2c4 = 0x32;
    }
    fn_005277dc();
    return this;
}

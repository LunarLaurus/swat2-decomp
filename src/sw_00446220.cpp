// 0x00446220 OPEN flags=/O2 size=288
// OPEN: DIFFERENT size differs: the object's function "?fn_00446220@S1@@QAEXXZ" is 224 bytes, declared 288; DISTANCE order=16 size=64 slots=0 regs_local=2 regs_eval=0 bytes=159
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; int f8; unsigned char fc; char unkd; short unke; int f10; int f14; int f18; unsigned char f1c; char unk1d; short unk1e; int f20; unsigned char f24; char unk25; short unk26; int unk28; int f2c; int unk30; int f34; char unk38; unsigned char f39; short unk3a; int unk3c; int f40; int unk44; int unk48; int unk4c; int unk50; int unk54; int f58; int f5c; int f60; int f64; int f68; int f6c; int f70; int f74; int f78; int f7c; int f80; unsigned char f84; char unk85; short unk86; int f88; int f8c; int unk90; int f94; int unk98; int f9c; int fa0; int unka4; int unka8; unsigned char fac; void fn_00446220(void); int fn_00447d20(int); int fn_00470470(void); };
struct S2 { int fn_00507340(int); int fn_00507350(int); };
extern int g_00541ed0;
extern int g_005422b0;
extern int g_00546a4c;
extern int g_00546a50;
extern int g_00546a68;
extern S2 *g_005d2fa0;

void S1::fn_00446220(void)
{
    this->fn_00470470();
    this->f4 = (int)&g_00541ed0;
    this->f8 = (int)&g_005422b0;
    this->f0 = (int)&g_00546a68;
    this->f4 = (int)&g_00546a50;
    this->f8 = (int)&g_00546a4c;
    this->fc = 0;
    this->f18 = 0;
    this->f20 = 0;
    this->f1c = 0;
    this->f24 = 0;
    this->f10 = -1;
    this->f14 = -1;
    this->f2c = 0;
    this->f40 = 0;
    this->f39 = 0;
    this->f34 = 0;
    this->f58 = 0;
    this->f6c = 0;
    this->f5c = 0;
    this->f60 = 0;
    this->f68 = 0;
    this->f64 = 0;
    this->f70 = g_005d2fa0->fn_00507340(0x65);
    this->f74 = g_005d2fa0->fn_00507340(0x64);
    this->f78 = g_005d2fa0->fn_00507350(0x63);
    this->f7c = g_005d2fa0->fn_00507350(0x64);
    this->f80 = 0;
    this->f84 = 0;
    this->f88 = 0;
    this->f8c = 0;
    this->f94 = 0;
    this->f9c = -1;
    this->fa0 = 0;
    this->fac = 0;
    this->fn_00447d20((int)this + 0xa4);
}

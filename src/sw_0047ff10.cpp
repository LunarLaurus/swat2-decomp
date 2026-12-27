// 0x0047ff10 OPEN flags=/O2 size=179
// OPEN: DIFFERENT size differs: the object's function "?fn_0047ff10@S1@@QAEPAU1@XZ" is 112 bytes, declared 179; DISTANCE order=17 size=67 slots=0 regs_local=4 regs_eval=0 bytes=89
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int unk4[15]; int f40; int unk44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int unk64; int unk68; int unk6c; int unk70; int unk74; int unk78; int unk7c; int f80; int f84; int f88; int f8c; int unk90; int unk94; int f98; int f9c; int fa0; int fa4; S1 *fn_0047ff10(void); };
extern int g_00546548;
extern int g_0054a098;
int fn_005275d2(void);
int fn_005275fc(void);
int fn_0052782a(void);

S1 *S1::fn_0047ff10(void)
{
L0047ff10:
    fn_0052782a();
    this->f5c = (int)&g_00546548;
    this->f60 = 0;
    fn_005275d2();
    fn_005275fc();
    this->f9c = 0;
    this->fa0 = 0;
    this->f40 = 0;
    this->f48 = 0;
    this->f50 = 0;
    this->f58 = 0;
    this->f54 = 0;
    this->f4c = 0;
    this->f80 = 0;
    this->f88 = 0;
    this->f84 = 0;
    this->f98 = 0;
    this->fa4 = 0;
    this->f0 = (int)&g_0054a098;
    this->f8c = 0x15add;
    return this;
}

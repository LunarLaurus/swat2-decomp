// 0x004caf70 OPEN flags=/O2 size=227
// OPEN: DIFFERENT size differs: the object's function "?fn_004caf70@S2@@QAEPAU1@XZ" is 160 bytes, declared 227; DISTANCE order=39 size=67 slots=0 regs_local=10 regs_eval=0 bytes=114
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; };
struct S2 { int f0; int unk4[15]; int f40; int unk44; int unk48; int unk4c; int unk50; int f54; int f58; int unk5c; int unk60; int unk64; int unk68; int f6c; int unk70; int unk74; int unk78; int unk7c; int unk80; int f84; int f88; int unk8c; int unk90; int f94; int f98; int f9c; int fa0; int fa4; S2 *fn_004caf70(void); };
extern int g_00546270;
extern int g_00546548;
extern int g_00546d38;
extern int g_00547778;
int fn_005272b0(int);
int fn_005275fc(void);
int fn_0052782a(void);
int __stdcall fn_005278a2(int);
int fn_00527a2e(void);
extern "C" __declspec(dllimport) int __stdcall CreateSolidBrush(int);

S2 *S2::fn_004caf70(void)
{
    S2 *v0;
    int v1;
    int v2;
    int v4;
    S1 *v5;

    v0 = this;
    fn_0052782a();
    this->f54 = (int)&g_00546d38;
    v1 = 0;
    this->f58 = 0;
    fn_00527a2e();
    v2 = fn_005272b0(0x14);
    if (v2) {
        v4 = fn_005275fc();
    } else {
        v4 = 0;
    }
    v5 = (S1 *)((int)this + 0x8c);
    this->f84 = v4;
    v5->f4 = 0;
    v5->f0 = (int)&g_00546270;
    this->f98 = 0;
    this->f94 = (int)&g_00546548;
    this->f0 = (int)&g_00547778;
    this->fa0 = 0;
    this->fa4 = 0xf;
    this->f88 = 0x200fa00;
    this->f6c = 0;
    this->f40 = 0;
    this->f9c = 0;
    fn_005278a2(CreateSolidBrush(0));
    return this;
}

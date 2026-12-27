// 0x005121c0 OPEN flags=/O2 size=91
// OPEN: DIFFERENT size differs: the object's function "?fn_005121c0@S2@@QAEPAU1@XZ" is 96 bytes, declared 91 (if the 5 extra bytes are the file's own static init and exit code, declare behind=5 on the header line); DISTANCE order=10 size=5 slots=0 regs_local=0 regs_eval=4 bytes=46
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S2 { int unk0[190]; S3 *f2f8; S2 *fn_005121c0(void); };
struct S3 { virtual void vf0(void); virtual int vf1(int); };
struct S4 { int unk0[126]; int f1f8; };
struct S5 { S6 *f0; };
struct S6 { int unk0[31]; int f7c; };
extern int g_005d2fe0;
S4 *fn_004826d0(void);
S5 *fn_00527a64(void);
int fn_00527b1e(void);
extern "C" __declspec(dllimport) int __stdcall KillTimer(int, int);

S2 *S2::fn_005121c0(void)
{
    fn_004826d0()->f1f8 = 0;
    KillTimer((fn_00527a64() ? ((S1 * (*)(void))fn_00527a64()->f0->f7c)() : 0)->f20, 0x64);
    fn_00527b1e();
    g_005d2fe0 = 0;
    if (this->f2f8) {
        this->f2f8->vf1(1);
    }
    return this;
}

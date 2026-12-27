// 0x0047d100 OPEN flags=/O2 size=84
// OPEN: DIFFERENT size differs: the object's function "?fn_0047d100@S1@@QAEHXZ" is 80 bytes, declared 84; DISTANCE order=5 size=4 slots=0 regs_local=0 regs_eval=0 bytes=48
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[28]; S3 *f70; int fn_0047d100(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S3 { int unk0[523]; int f82c; };
int fn_0047d1e0(void);
int fn_00527668(void);
S2 *__stdcall fn_00527770(int);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

int S1::fn_0047d100(void)
{
    S2 *v1;
    int v0;

    fn_0047d1e0();
    v0 = SendMessageA((v1 = fn_00527770(0x495))->f20, 0xf0, 0, 0);
    if (v0 == 1) {
        this->f70->f82c = v0;
        return fn_00527668();
    }
    this->f70->f82c = 3;
    return fn_00527668();
}

// 0x0047d100 OPEN flags=/O2 size=84
// OPEN: DIFFERENT size differs: the object's function "?fn_0047d100@S1@@QAEHXZ" is 80 bytes, declared 84; DISTANCE order=2 size=4 slots=0 regs_local=0 regs_eval=0 bytes=18
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[28]; S2 *f70; int fn_0047d100(void); S3 *fn_00527770(int); };
struct S2 { int unk0[523]; int f82c; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
int fn_0047d1e0(void);
int fn_00527668(void);
extern "C" __declspec(dllimport) int __stdcall SendMessageA(int, int, int, int);

int S1::fn_0047d100(void)
{
    S3 *v1;
    int v0;

    fn_0047d1e0();
    v1 = this->fn_00527770(0x495);
    v0 = SendMessageA(v1->f20, 0xf0, 0, 0);
    if (v0 == 1) {
        this->f70->f82c = v0;
    } else {
        this->f70->f82c = 3;
    }
    return fn_00527668();
}

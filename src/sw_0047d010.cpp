// 0x0047d010 OPEN flags=/O2 size=45
// OPEN: DIFFERENT size differs: the object's function "?fn_0047d010@S1@@QAEXXZ" is 16 bytes, declared 45; DISTANCE order=21 size=29 slots=0 regs_local=1 regs_eval=0 bytes=12
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int unk0[25]; int f64; int f68; int f6c; void fn_0047d010(void); };
extern "C" __declspec(dllimport) int rand(void);

void S1::fn_0047d010(void)
{
    int v0;

    if (this->f6c == 0) {
        v0 = rand();
        if (((((v0 ^ (v0 >> 0x1f)) - (v0 >> 0x1f)) & 1) ^ (v0 >> 0x1f)) - (v0 >> 0x1f)) {
            return;
        }
        return;
    }
}

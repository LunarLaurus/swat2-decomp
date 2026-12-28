// 0x0047d010 OPEN flags=/O2 size=45
// OPEN: DIFFERENT size differs: the object's function "?fn_0047d010@S1@@QAEHXZ" is 48 bytes, declared 45 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=17 size=3 slots=0 regs_local=0 regs_eval=3 bytes=32
typedef struct S1 S1;
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S1 { int unk0[25]; int f64; int f68; int f6c; int fn_0047d010(void); };
extern "C" __declspec(dllimport) int rand(void);

int S1::fn_0047d010(void)
{
    int v0;

    return this->f6c != 0 ? ((int *)this)[this->f6c] : (((((v0 = rand()) ^ (0 >> 0x1f)) - (v0 >> 0x1f)) & 1) ^ (v0 >> 0x1f)) - (v0 >> 0x1f) ? this->f68 : this->f64;
}

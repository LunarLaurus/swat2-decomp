// 0x00406a10 OPEN flags=/O2 size=92
// OPEN: DIFFERENT size differs: the object's function "?fn_00406a10@S1@@QAEPAU1@XZ" is 48 bytes, declared 92; DISTANCE order=19 size=44 slots=0 regs_local=1 regs_eval=0 bytes=35
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int unk4[9]; int f28; int f2c; S1 *fn_00406a10(void); };
extern int g_00541f70;
int __stdcall fn_0052779a(int);
int __stdcall fn_005277a0(int);

S1 *S1::fn_00406a10(void)
{
L00406a10:
    fn_005277a0(0xa);
    fn_0052779a(0xa);
    this->f0 = (int)&g_00541f70;
    this->f28 = 1;
    this->f2c = 0;
    return this;
}

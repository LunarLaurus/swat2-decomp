// 0x00470860 OPEN flags=/O2 size=88
// OPEN: DIFFERENT size differs: the object's function "?fn_00470860@S1@@QAEPAU1@XZ" is 48 bytes, declared 88; DISTANCE order=23 size=40 slots=0 regs_local=1 regs_eval=0 bytes=36
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int unk1c; int f20; S1 *fn_00470860(void); };
extern int g_005491e8;
int fn_00527776(void);
int fn_00527ca4(void);

S1 *S1::fn_00470860(void)
{
    fn_00527ca4();
    fn_00527776();
    this->f0 = (int)&g_005491e8;
    this->f18 = 1;
    this->f20 = 0;
    return this;
}

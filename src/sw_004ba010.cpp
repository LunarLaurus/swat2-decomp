// 0x004ba010 OPEN flags=/O2 size=125
// OPEN: DIFFERENT size differs: the object's function "?fn_004ba010@S1@@QAEPAU1@XZ" is 48 bytes, declared 125; DISTANCE order=28 size=77 slots=0 regs_local=1 regs_eval=0 bytes=24
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; S1 *fn_004ba010(void); int fn_0050b710(void); };
extern int g_0054d8f8;
int fn_00527776(void);

S1 *S1::fn_004ba010(void)
{
L004ba010:
    this->fn_0050b710();
    fn_00527776();
    fn_00527776();
    fn_00527776();
    fn_00527776();
    this->f0 = (int)&g_0054d8f8;
    return this;
}

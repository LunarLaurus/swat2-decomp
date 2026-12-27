// 0x0044c700 OPEN flags=/O2 size=38
// OPEN: DIFFERENT size differs: the object's function "?fn_0044c700@S1@@QAEXXZ" is 48 bytes, declared 38 (if the 10 extra bytes are the file's own static init and exit code, declare behind=10 on the header line); DISTANCE order=13 size=10 slots=0 regs_local=0 regs_eval=0 bytes=5
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[30]; S2 *f78; int fn_0044b7f0(int, int, int); void fn_0044c700(void); };
struct S2 { int fn_00407b70(int); };
int fn_005278b4(void);

void S1::fn_0044c700(void)
{
    this->f78->fn_00407b70(0);
    this->fn_0044b7f0(4, 0x9f, 0x14);
    fn_005278b4();
}

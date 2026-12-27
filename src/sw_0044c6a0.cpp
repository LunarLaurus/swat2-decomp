// 0x0044c6a0 OPEN flags=/O2 size=43
// OPEN: DIFFERENT size differs: the object's function "?fn_0044c6a0@S1@@QAEXXZ" is 48 bytes, declared 43 (if the 5 extra bytes are the file's own static init and exit code, declare behind=5 on the header line); DISTANCE order=12 size=5 slots=0 regs_local=0 regs_eval=0 bytes=22
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[30]; S3 *f78; void fn_0044c6a0(void); };
struct S2 { int unk0[273]; S4 *f444; };
struct S3 { int fn_00407b70(int); };
struct S4 { int fn_00479d10(int); };
extern S2 *g_005d2fa0;
int fn_005278b4(void);

void S1::fn_0044c6a0(void)
{
    fn_005278b4();
    this->f78->fn_00407b70(0);
    g_005d2fa0->f444->fn_00479d10(0xd1);
}

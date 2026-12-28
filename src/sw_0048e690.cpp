// 0x0048e690 OPEN flags=/O2 size=12
// OPEN: DIFFERENT size differs: the object's function "?fn_0048e690@S1@@QAEHXZ" is 16 bytes, declared 12 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=7 size=4 slots=0 regs_local=0 regs_eval=0 bytes=2
typedef struct S1 S1;
struct S1 { int f0; int fn_0048e690(void); int fn_005164f0(void); };
extern int g_0054b688;

int S1::fn_0048e690(void)
{
    this->f0 = (int)&g_0054b688;
    return this->fn_005164f0();
}

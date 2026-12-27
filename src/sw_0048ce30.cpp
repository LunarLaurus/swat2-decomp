// 0x0048ce30 OPEN flags=/O2 size=61
// OPEN: DIFFERENT size differs: the object's function "?fn_0048ce30@S1@@QAEXXZ" is 64 bytes, declared 61 (if the 3 extra bytes are the file's own static init and exit code, declare behind=3 on the header line); DISTANCE order=6 size=3 slots=0 regs_local=0 regs_eval=0 bytes=4
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int f0; int unk4[15]; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; void fn_0048ce30(void); };
extern int g_00546d38;
extern int g_0054b0e0;
char fn_0052782a(void);

void S1::fn_0048ce30(void)
{
    int v1;

    fn_0052782a();
    this->f44 = 0;
    this->f40 = v1 = (int)&g_00546d38;
    this->f4c = 0;
    this->f48 = v1;
    this->f54 = 0;
    this->f50 = v1;
    this->f5c = 0;
    this->f58 = v1;
    this->f64 = 0;
    this->f60 = 0;
    this->f6c = 0;
    this->f68 = 0;
    this->f0 = (int)&g_0054b0e0;
}

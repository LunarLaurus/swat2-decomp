// 0x004cffd0 OPEN flags=/O2 size=43
// OPEN: DIFFERENT size differs: the object's function "?fn_004cffd0@S1@@QAEHXZ" is 48 bytes, declared 43 (if the 5 extra bytes are the file's own static init and exit code, declare behind=5 on the header line); DISTANCE order=10 size=5 slots=0 regs_local=0 regs_eval=2 bytes=26
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int f4; int fn_004cffd0(void); };
struct S2 { int f0; };
extern S2 *g_00541c28;
extern int g_005d2aa0;
int __stdcall fn_00503d00(int);

int S1::fn_004cffd0(void)
{
    S2 *v1;

    if ((unsigned int)(g_00541c28->f0 - g_005d2aa0) <= 15000) {
        return g_00541c28->f0;
    }
    g_005d2aa0 = (v1 = g_00541c28)->f0;
    return fn_00503d00(5);
}

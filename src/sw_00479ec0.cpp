// 0x00479ec0 OPEN flags=/O2 size=40
// OPEN: DIFFERENT size differs: the object's function "?fn_00479ec0@S1@@QAEXHH@Z" is 48 bytes, declared 40 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=20 size=8 slots=0 regs_local=1 regs_eval=0 bytes=31
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0[64]; int f100; int fn_00442d80(void); void fn_00479ec0(int, int); };
extern int g_00541b24;

void S1::fn_00479ec0(int p1, int p2)
{
    int v0;

    if (this->f100) {
        this->fn_00442d80();
    }
    ((int (__stdcall *)(int, int))g_00541b24)(v0, p2);
}

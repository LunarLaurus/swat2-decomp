// 0x00479fa0 OPEN flags=/O2 size=75
// OPEN: DIFFERENT size differs: the object's function "?fn_00479fa0@S1@@QAEDH@Z" is 80 bytes, declared 75 (if the 5 extra bytes are the file's own static init and exit code, declare behind=5 on the header line); DISTANCE order=8 size=5 slots=0 regs_local=0 regs_eval=0 bytes=17
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0[104]; int f1a0; char fn_00479fa0(int); };
extern int g_00541bd0;
extern int g_00541bfc;

char S1::fn_00479fa0(int p1)
{
    int v2;
    int v1;

    v2 = this->f1a0;
    ((int (__stdcall *)(int))g_00541bfc)(1);
    if (v2 >= 0xaa) {
        return 1;
    }
    if ((v1 = v2 + p1 * 4) >= 0xaa) {
        v1 = 0xaa;
    }
    ((int (__stdcall *)(int))g_00541bd0)(v1);
    this->f1a0 = v1;
    return 0;
}

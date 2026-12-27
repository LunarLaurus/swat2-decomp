// 0x00479f10 OPEN flags=/O2 size=72
// OPEN: DIFFERENT size differs: the object's function "?fn_00479f10@S1@@QAEDH@Z" is 80 bytes, declared 72 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=14 size=8 slots=0 regs_local=0 regs_eval=5 bytes=32
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0[104]; int f1a0; char fn_00479f10(int); };
extern int g_00541bd0;
extern int g_00541bfc;

char S1::fn_00479f10(int p1)
{
    int v0;
    int v2;
    int v1;

    if ((v0 = this->f1a0) <= 0x32) {
        return 1;
    }
    v2 = v0 + (v1 = -p1) * 4;
    if ((v0 + (v1 << 2)) <= 0x32) {
        v2 = 0x32;
        ((int (__stdcall *)(int))g_00541bfc)(2);
    }
    ((int (__stdcall *)(int))g_00541bd0)(v2);
    this->f1a0 = v2;
    return 0;
}

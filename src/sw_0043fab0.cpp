// 0x0043fab0 OPEN flags=/O2 size=66
// OPEN: DIFFERENT size differs: the object's function "?fn_0043fab0@S1@@QAEXXZ" is 64 bytes, declared 66; DISTANCE order=1 size=2 slots=0 regs_local=0 regs_eval=0 bytes=27
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { int unk0[80]; unsigned int f140; void fn_0043fab0(void); };
extern int g_00541bc8;
extern int g_00541be4;

void S1::fn_0043fab0(void)
{
    int v0;
    int v1;
    int v2;
    int v4;

    v0 = g_00541bc8;
    v1 = g_00541be4;
    v2 = 0;
    do {
        if (v4 = *(int *)(this->f140 + v2)) {
            ((int (__stdcall *)(int))v1)(v4);
            ((int (*)(void))v0)();
            *(int *)(this->f140 + v2) = 0;
        }
        v2 += 4;
    } while (v2 < 8);
}

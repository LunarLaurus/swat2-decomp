// 0x00479ec0 OPEN flags=/O2 size=40
// OPEN: DIFFERENT byte 25 (address 0x00479ed9) differs; DISTANCE order=4 size=0 slots=0 regs_local=0 regs_eval=1 bytes=5
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int unk0[64]; int f100; int fn_00442d80(void); S1 *fn_00479ec0(int, int); };
extern int g_00541b24;

S1 *S1::fn_00479ec0(int p1, int p2)
{
    int v0;

    if (this->f100) {
        this->fn_00442d80();
    }
    ((int (__stdcall *)(int, int))g_00541b24)(v0, p2);
    return this;
}

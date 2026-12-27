// 0x0043fb00 OPEN flags=/O2 size=128
// OPEN: DIFFERENT byte 35 (address 0x0043fb23) differs; DISTANCE order=6 size=0 slots=0 regs_local=3 regs_eval=0 bytes=74
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[73]; int f124; int unk128; int unk12c; int unk130; int unk134; int unk138; int unk13c; S2 *f140; int unk144[34]; int f1cc; S1 *fn_0043fb00(int); };
struct S2 { int f0; int f4; };
extern int g_00541be4;
extern int g_00541be8;
extern int g_00541bec;
extern int g_00575b00;
extern int g_00575b04;

S1 *S1::fn_0043fb00(int p1)
{
    int v2;
    int v0 = g_00541be4;

    this->f1cc = p1;
    ((int (__stdcall *)(int, int, int))v0)(*(int *)(p1 * 8 + (int)&g_00575b00), 0, 0);
    v2 = g_00541be8;
    this->f140->f0 = ((int (*)(void))g_00541be8)();
    ((int (__stdcall *)(int, int, int))v0)(*(int *)((int)&g_00575b04 + this->f1cc * 8), 0, 0);
    this->f140->f4 = ((int (*)(void))v2)();
    ((int (__stdcall *)(int))g_00541bec)(*(int *)((int)&g_00575b00 + this->f1cc * 8));
    this->f124 = this->f140->f0;
    return this;
}

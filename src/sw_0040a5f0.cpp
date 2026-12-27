// 0x0040a5f0 OPEN flags=/O2 size=109
// OPEN: DIFFERENT size differs: the object's function "?fn_0040a5f0@S1@@QAEXXZ" is 48 bytes, declared 109; DISTANCE order=18 size=61 slots=0 regs_local=1 regs_eval=0 bytes=28
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; unsigned char f20; void fn_0040a5f0(void); int fn_0043edd0(void); };
extern int g_00541d94;
extern int g_00541d9c;
extern int g_00542258;
extern int g_00542260;

void S1::fn_0040a5f0(void)
{
L0040a5f0:
    this->f0 = (int)&g_00542260;
    this->f4 = (int)&g_00542258;
    if (!this->f20) {
        goto L0040a63e;
    }
L0040a629:
    ((int (__stdcall *)(int, int))g_00541d94)(0x46, 0);
    ((int (*)(void))g_00541d9c)();
L0040a63e:
    this->fn_0043edd0();
    return;
}

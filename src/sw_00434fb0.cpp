// 0x00434fb0 OPEN flags=/O2 size=109
// OPEN: DIFFERENT size differs: the object's function "?fn_00434fb0@S1@@QAEHXZ" is 48 bytes, declared 109; DISTANCE order=18 size=61 slots=0 regs_local=1 regs_eval=0 bytes=28
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
struct S1 { int f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; unsigned char f24; int fn_00434fb0(void); int fn_0043edd0(void); };
extern int g_00541d94;
extern int g_00541d9c;
extern int g_005455a0;
extern int g_005455a8;

int S1::fn_00434fb0(void)
{
L00434fb0:
    this->f0 = (int)&g_005455a8;
    this->f4 = (int)&g_005455a0;
    if (!this->f24) {
        goto L00434ffe;
    }
L00434fe9:
    ((int (__stdcall *)(int, int))g_00541d94)(0x46, 0);
    ((int (*)(void))g_00541d9c)();
L00434ffe:
    return this->fn_0043edd0();
}

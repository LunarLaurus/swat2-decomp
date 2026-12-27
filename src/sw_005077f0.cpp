// 0x005077f0 OPEN flags=/O2 size=226
// OPEN: DIFFERENT size differs: the object's function "?fn_005077f0@S1@@QAEXXZ" is 192 bytes, declared 226; DISTANCE order=24 size=34 slots=0 regs_local=29 regs_eval=0 bytes=140
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { void fn_005077f0(void); };
extern int g_00541a70;
extern int g_00541a74;
extern int g_00583f98;
extern int g_00583fb0;
extern int g_00585ed8;
extern int g_00585f38;
extern int g_005d0950;
extern int g_005d09b0;
extern int g_005d09c8;

void S1::fn_005077f0(void)
{
    int v0;
    int v1;

    v0 = g_00541a70;
    ((int (__stdcall *)(int, int, int))v0)(1, (int)this + 0x2cc, 0);
    ((int (__stdcall *)(int, int, int))v0)(2, (int)this + 0x2ec, 0);
    ((int (__stdcall *)(int, int, int))v0)(8, (int)this + 0x30c, 0);
    ((int (__stdcall *)(int, int, int))v0)(3, (int)this + 0x32c, 0);
    ((int (__stdcall *)(int, int, int))v0)(4, (int)this + 0x34c, 0);
    ((int (__stdcall *)(int, int, int))v0)(5, (int)this + 0x36c, 0);
    ((int (__stdcall *)(int, int, int))v0)(6, (int)this + 0x38c, 1);
    v1 = g_00541a74;
    ((int (__stdcall *)(int, int))v1)(0, (int)&g_005d0950);
    ((int (__stdcall *)(int, int))v1)(1, (int)&g_005d09b0);
    ((int (__stdcall *)(int, int))v1)(2, (int)&g_00583f98);
    ((int (__stdcall *)(int, int))v1)(3, (int)&g_00583fb0);
    ((int (__stdcall *)(int, int))v1)(4, (int)&g_00585f38);
    ((int (__stdcall *)(int, int))v1)(5, (int)&g_00585ed8);
    ((int (__stdcall *)(int, int))v1)(6, (int)&g_005d09c8);
    ((int (__stdcall *)(int, int, int))v0)(7, (int)this + 0x3ac, 1);
}

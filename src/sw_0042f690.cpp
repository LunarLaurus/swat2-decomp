// 0x0042f690 OPEN flags=/O2 size=124
// OPEN: DIFFERENT size differs: the object's function "?fn_0042f690@S1@@QAEDXZ" is 112 bytes, declared 124; DISTANCE order=18 size=12 slots=0 regs_local=11 regs_eval=1 bytes=87
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; char fn_0042f690(void); };
struct S2 { int unk0[114]; int f1c8; };
extern int g_00541d94;
extern int g_00541d98;
extern S2 *g_005d2fa0;

char S1::fn_0042f690(void)
{
    int v0;
    int v1;

    if (g_005d2fa0->f1c8 != 0) {
        goto L0042f706;
    }
    v0 = g_00541d94;
    ((int (__stdcall *)(int, int))v0)(0, 0);
    v1 = g_00541d98;
    if (((char (*)(void))v1)() != 0) {
        goto L0042f706;
    }
    if (!this->f1c) {
        goto L0042f706;
    }
    if (!((int (*)(void))v0)()) {
        goto L0042f706;
    }
    if (!((char (__stdcall *)(int, int))v1)(0x2b, 0)) {
        goto L0042f700;
    }
    if (((char (__stdcall *)(int, int))v1)(0x43, 0) != 0) {
        goto L0042f700;
    }
    if (((char (__stdcall *)(int, int))v1)(0x16, 0) != 0) {
        goto L0042f700;
    }
    if (!((char (__stdcall *)(int, int))v1)(0x18, 0)) {
        goto L0042f706;
    }
L0042f700:
    return 1;
L0042f706:
    return 0;
}

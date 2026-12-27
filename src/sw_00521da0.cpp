// 0x00521da0 OPEN flags=/O2 size=117
// OPEN: DIFFERENT size differs: the object's function "?fn_00521da0@S1@@QAEXH@Z" is 96 bytes, declared 117; DISTANCE order=16 size=21 slots=0 regs_local=0 regs_eval=6 bytes=71
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
struct S1 { void fn_00521da0(int); };
extern int g_00541d98;
extern int g_00541d9c;

void S1::fn_00521da0(int p1)
{
    int v0;
    int v1;

    v0 = ((int (__stdcall *)(int, int))g_00541d98)(0x32, 0);
    v1 = v0 & 0xff;
    switch (p1) {
    case 2:
        goto L00521dc3;
    case 1:
        switch (v1) {
        case 2:
            goto L00521df5;
        case 0:
            goto L00521e05;
        default:
            goto L00521e11;
        }
L00521df5:
        ((int (__stdcall *)(int, int))g_00541d9c)(0x32, 3);
        return;
    default:
        goto L00521e11;
    }
L00521dc3:
    switch (v1) {
    case 1:
        goto L00521dcb;
    case 0:
        ((int (__stdcall *)(int, int))g_00541d9c)(0x32, 2);
        return;
    default:
        goto L00521e11;
    }
L00521dcb:
    ((int (__stdcall *)(int, int))g_00541d9c)(0x32, 3);
    return;
L00521e05:
    ((int (__stdcall *)(int, int))g_00541d9c)(0x32, 1);
L00521e11:
    ;
}

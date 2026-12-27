// 0x00411d20 OPEN flags=/O2 size=196
// OPEN: DIFFERENT size differs: the object's function "?fn_00411d20@S1@@QAEXXZ" is 192 bytes, declared 196; DISTANCE order=54 size=4 slots=1 regs_local=1 regs_eval=0 bytes=121
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int f4; void fn_00411d20(void); };
struct S2 { int fn_00512a40(int, int, int, int, int, int); };
extern int g_00541d24;
extern int g_00541d94;
extern S2 *g_005d2fe0;

void S1::fn_00411d20(void)
{
    int v0;
    int v1;
    int v2;

    v0 = ((int (*)(void))g_00541d94)();
    v1 = ((int (__stdcall *)(int, int))g_00541d24)(0x1c, 0);
    if ((unsigned int)(v1 & 0xffff) > 11) {
        goto L00411db0;
    }
    switch (v1 & 0xffff) {
    case 0:
        goto L00411d49;
    case 1:
        v2 = 0x2943;
        goto L00411d9b;
    case 2:
        v2 = 0x2eb9;
        goto L00411d9b;
    case 3:
        v2 = 0x2f20;
        goto L00411d9b;
    case 4:
        v2 = 0x2adc;
        goto L00411d9b;
    case 5:
        v2 = 0x29a8;
        goto L00411d9b;
    case 6:
        v2 = 0x2a0f;
        goto L00411d9b;
    case 7:
        v2 = 0x2a75;
        goto L00411d9b;
    case 8:
        v2 = 0x32a5;
        goto L00411d9b;
    case 9:
        v2 = 0x3240;
        goto L00411d9b;
    case 0xa:
        v2 = 0x3309;
        goto L00411d9b;
    case 0xb:
        goto L00411d96;
    }
L00411d49:
    v2 = 0x3371;
    goto L00411d9b;
L00411d96:
    v2 = 0x276c;
L00411d9b:
    g_005d2fe0->fn_00512a40(v0, v2, 1, 0, 1, 0);
L00411db0:
    ;
}

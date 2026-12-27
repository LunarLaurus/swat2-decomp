// 0x0040f420 OPEN flags=/O2 size=808
// OPEN: DIFFERENT size differs: the object's function "?fn_0040f420@S1@@QAEHH@Z" is 816 bytes, declared 808 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=131 size=8 slots=0 regs_local=1 regs_eval=0 bytes=526
// OPEN: tried: first Reddington draft.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int f8; int fn_0040f420(int); };
struct S2 { int fn_00512a40(int, int, int, int, int, int); };
extern int g_00541d24;
extern int g_00541d94;
extern S2 *g_005d2fe0;

int S1::fn_0040f420(int p1)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;

    v0 = ((int (*)(void))g_00541d94)();
    v1 = ((int (__stdcall *)(int, int))g_00541d24)(0x1c, 0);
    v2 = v1 & 0xffff;
    v3 = v2 - 0x38;
    if ((unsigned int)v3 > 12) {
        v4 = v3;
        return v4;
    }
    switch (v3) {
    case 0:
        if (p1 != 1) {
            return g_005d2fe0->fn_00512a40(v0, 0x2fbe, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2fbd, 1, 0, 0, 0);
    case 1:
        if (p1 != 1) {
            return g_005d2fe0->fn_00512a40(v0, 0x2fc9, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2fc8, 1, 0, 0, 0);
    case 2:
        if (p1 != 1) {
            v4 = g_005d2fe0->fn_00512a40(v0, 0x2fd4, 1, 0, 0, 0);
            return v4;
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2fd3, 1, 0, 0, 0);
    case 3:
        v4 = v3;
        return v4;
    case 4:
        goto L0040f450;
    case 5:
        if (p1 != 1) {
            return g_005d2fe0->fn_00512a40(v0, 0x2d6c, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2d6b, 1, 0, 0, 0);
    case 6:
        if (p1 != 1) {
            return g_005d2fe0->fn_00512a40(v0, 0x2d77, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2d76, 1, 0, 0, 0);
    case 7:
        if (p1 != 1) {
            return g_005d2fe0->fn_00512a40(v0, 0x2d82, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2d81, 1, 0, 0, 0);
    case 8:
        if (p1 != 1) {
            return g_005d2fe0->fn_00512a40(v0, 0x2d8d, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2d8c, 1, 0, 0, 0);
    case 9:
        if (p1 != 1) {
            return g_005d2fe0->fn_00512a40(v0, 0x2d98, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2d97, 1, 0, 0, 0);
    case 0xa:
        if (p1 != 1) {
            return g_005d2fe0->fn_00512a40(v0, 0x2da3, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2da2, 1, 0, 0, 0);
    case 0xb:
        if (p1 != 1) {
            return g_005d2fe0->fn_00512a40(v0, 0x2dae, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2dad, 1, 0, 0, 0);
    case 0xc:
        if (p1 != 1) {
            return g_005d2fe0->fn_00512a40(v0, 0x2db9, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2db8, 1, 0, 0, 0);
    }
L0040f450:
    if (p1 != 1) {
        return g_005d2fe0->fn_00512a40(v0, 0x2d61, 1, 0, 0, 0);
    }
    return g_005d2fe0->fn_00512a40(v0, 0x2d60, 1, 0, 0, 0);
}

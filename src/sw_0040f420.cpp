// 0x0040f420 OPEN flags=/O2 size=808
// OPEN: DIFFERENT size differs: the object's function "?fn_0040f420@S1@@QAEHH@Z" is 816 bytes, declared 808 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=105 size=8 slots=0 regs_local=1 regs_eval=0 bytes=526
// OPEN: tried: Reddington draft or search.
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

    v0 = ((int (*)(void))g_00541d94)();
    v1 = ((int (__stdcall *)(int, int))g_00541d24)(0x1c, 0);
    if ((unsigned int)((v1 & 0xffff) - 0x38) > 12) {
        v2 = (v1 & 0xffff) - 0x38;
    } else {
        switch (v1 & 0xffff) {
        case 0x38:
            goto L0040f663;
        case 0x39:
            goto L0040f69e;
        case 0x3a:
            goto L0040f6d9;
        case 0x3b:
            v2 = (v1 & 0xffff) - 0x38;
            goto L0040f710;
        case 0x3c:
            goto L0040f450;
        case 0x3d:
            goto L0040f48b;
        case 0x3e:
            goto L0040f4c6;
        case 0x3f:
            goto L0040f501;
        case 0x40:
            goto L0040f53c;
        case 0x41:
            goto L0040f577;
        case 0x42:
            goto L0040f5b2;
        case 0x43:
            goto L0040f5ed;
        case 0x44:
            goto L0040f628;
        }
L0040f450:
        if (p1 == 1) {
            return g_005d2fe0->fn_00512a40(v0, 0x2d60, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2d61, 1, 0, 0, 0);
L0040f48b:
        if (p1 == 1) {
            return g_005d2fe0->fn_00512a40(v0, 0x2d6b, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2d6c, 1, 0, 0, 0);
L0040f4c6:
        if (p1 == 1) {
            return g_005d2fe0->fn_00512a40(v0, 0x2d76, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2d77, 1, 0, 0, 0);
L0040f501:
        if (p1 == 1) {
            return g_005d2fe0->fn_00512a40(v0, 0x2d81, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2d82, 1, 0, 0, 0);
L0040f53c:
        if (p1 == 1) {
            return g_005d2fe0->fn_00512a40(v0, 0x2d8c, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2d8d, 1, 0, 0, 0);
L0040f577:
        if (p1 == 1) {
            return g_005d2fe0->fn_00512a40(v0, 0x2d97, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2d98, 1, 0, 0, 0);
L0040f5b2:
        if (p1 == 1) {
            return g_005d2fe0->fn_00512a40(v0, 0x2da2, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2da3, 1, 0, 0, 0);
L0040f5ed:
        if (p1 == 1) {
            return g_005d2fe0->fn_00512a40(v0, 0x2dad, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2dae, 1, 0, 0, 0);
L0040f628:
        if (p1 == 1) {
            return g_005d2fe0->fn_00512a40(v0, 0x2db8, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2db9, 1, 0, 0, 0);
L0040f663:
        if (p1 == 1) {
            return g_005d2fe0->fn_00512a40(v0, 0x2fbd, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2fbe, 1, 0, 0, 0);
L0040f69e:
        if (p1 == 1) {
            return g_005d2fe0->fn_00512a40(v0, 0x2fc8, 1, 0, 0, 0);
        }
        return g_005d2fe0->fn_00512a40(v0, 0x2fc9, 1, 0, 0, 0);
L0040f6d9:
        if (p1 == 1) {
            return g_005d2fe0->fn_00512a40(v0, 0x2fd3, 1, 0, 0, 0);
        }
        v2 = g_005d2fe0->fn_00512a40(v0, 0x2fd4, 1, 0, 0, 0);
    }
L0040f710:
    return v2;
}

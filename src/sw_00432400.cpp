// 0x00432400 OPEN flags=/O2 size=812
// OPEN: DIFFERENT size differs: the object's function "?fn_00432400@@YAHHH@Z" is 816 bytes, declared 812 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=136 size=4 slots=1 regs_local=0 regs_eval=0 bytes=494
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned short GetWordProperty(int, int); };
struct S1 { int fn_00512a40(int, int, int, int, int, int); };
extern S1 *g_005d2fe0;

int fn_00432400(int p1, int p2)
{
    int v0;
    int v1;
    int v2;

    v0 = (int)((class CDataObject *)p2)->GetWordProperty(0x1c, 0);
    v1 = v0 & 0xffff;
    if (!p1) {
        if ((unsigned int)v1 > 11) {
            v2 = v1;
            return v2;
        }
        switch (v1) {
        case 0:
            return g_005d2fe0->fn_00512a40(p2, 0x336e, 1, 0, 1, 0);
        case 1:
            return g_005d2fe0->fn_00512a40(p2, 0x2940, 1, 0, 1, 0);
        case 2:
            return g_005d2fe0->fn_00512a40(p2, 0x2eb6, 1, 0, 1, 0);
        case 3:
            return g_005d2fe0->fn_00512a40(p2, 0x2f1d, 1, 0, 1, 0);
        case 4:
            return g_005d2fe0->fn_00512a40(p2, 0x2ad9, 1, 0, 1, 0);
        case 5:
            return g_005d2fe0->fn_00512a40(p2, 0x29a5, 1, 0, 1, 0);
        case 6:
            return g_005d2fe0->fn_00512a40(p2, 0x2a0c, 1, 0, 1, 0);
        case 7:
            return g_005d2fe0->fn_00512a40(p2, 0x2a72, 1, 0, 1, 0);
        case 8:
            return g_005d2fe0->fn_00512a40(p2, 0x32a2, 1, 0, 1, 0);
        case 9:
            return g_005d2fe0->fn_00512a40(p2, 0x323d, 1, 0, 1, 0);
        case 0xa:
            return g_005d2fe0->fn_00512a40(p2, 0x3306, 1, 0, 1, 0);
        case 0xb:
            v2 = g_005d2fe0->fn_00512a40(p2, 0x2769, 1, 0, 1, 0);
            return v2;
        }
        return g_005d2fe0->fn_00512a40(p2, 0x336e, 1, 0, 1, 0);
    }
    if ((unsigned int)v1 > 11) {
        v2 = v1;
        return v2;
    }
    switch (v1) {
    case 0:
        return g_005d2fe0->fn_00512a40(p2, 0x336d, 1, 0, 1, 0);
    case 1:
        return g_005d2fe0->fn_00512a40(p2, 0x293f, 1, 0, 1, 0);
    case 2:
        return g_005d2fe0->fn_00512a40(p2, 0x2eb5, 1, 0, 1, 0);
    case 3:
        return g_005d2fe0->fn_00512a40(p2, 0x2f1c, 1, 0, 1, 0);
    case 4:
        return g_005d2fe0->fn_00512a40(p2, 0x2ad8, 1, 0, 1, 0);
    case 5:
        return g_005d2fe0->fn_00512a40(p2, 0x29a4, 1, 0, 1, 0);
    case 6:
        return g_005d2fe0->fn_00512a40(p2, 0x2a0b, 1, 0, 1, 0);
    case 7:
        return g_005d2fe0->fn_00512a40(p2, 0x2a71, 1, 0, 1, 0);
    case 8:
        return g_005d2fe0->fn_00512a40(p2, 0x32a1, 1, 0, 1, 0);
    case 9:
        return g_005d2fe0->fn_00512a40(p2, 0x323c, 1, 0, 1, 0);
    case 0xa:
        return g_005d2fe0->fn_00512a40(p2, 0x3305, 1, 0, 1, 0);
    case 0xb:
        return g_005d2fe0->fn_00512a40(p2, 0x2768, 1, 0, 1, 0);
    }
    return g_005d2fe0->fn_00512a40(p2, 0x336d, 1, 0, 1, 0);
}

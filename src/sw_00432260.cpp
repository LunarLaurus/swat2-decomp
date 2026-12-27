// 0x00432260 OPEN flags=/O2 size=412
// OPEN: DIFFERENT size differs: the object's function "?fn_00432260@@YAHH@Z" is 416 bytes, declared 412 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=63 size=4 slots=0 regs_local=0 regs_eval=0 bytes=245
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned short GetWordProperty(int, int); };
struct S1 { int fn_00512a40(int, int, int, int, int, int); };
extern S1 *g_005d2fe0;

int fn_00432260(int p1)
{
    int v0;
    int v1;
    int v2;

    v0 = (int)((class CDataObject *)p1)->GetWordProperty(0x1c, 0);
    v1 = v0 & 0xffff;
    if ((unsigned int)v1 > 11) {
        v2 = v1;
        return v2;
    }
    switch (v1) {
    case 0:
        return g_005d2fe0->fn_00512a40(p1, 0x336a, 1, 0, 1, 0);
    case 1:
        return g_005d2fe0->fn_00512a40(p1, 0x293c, 1, 0, 1, 0);
    case 2:
        return g_005d2fe0->fn_00512a40(p1, 0x2eb2, 1, 0, 1, 0);
    case 3:
        return g_005d2fe0->fn_00512a40(p1, 0x2f19, 1, 0, 1, 0);
    case 4:
        return g_005d2fe0->fn_00512a40(p1, 0x2ad5, 1, 0, 1, 0);
    case 5:
        return g_005d2fe0->fn_00512a40(p1, 0x29a1, 1, 0, 1, 0);
    case 6:
        return g_005d2fe0->fn_00512a40(p1, 0x2a08, 1, 0, 1, 0);
    case 7:
        return g_005d2fe0->fn_00512a40(p1, 0x2a6e, 1, 0, 1, 0);
    case 8:
        return g_005d2fe0->fn_00512a40(p1, 0x329e, 1, 0, 1, 0);
    case 9:
        return g_005d2fe0->fn_00512a40(p1, 0x3239, 1, 0, 1, 0);
    case 0xa:
        return g_005d2fe0->fn_00512a40(p1, 0x3302, 1, 0, 1, 0);
    case 0xb:
        v2 = g_005d2fe0->fn_00512a40(p1, 0x2765, 1, 0, 1, 0);
        return v2;
    }
    return g_005d2fe0->fn_00512a40(p1, 0x336a, 1, 0, 1, 0);
}

// 0x00429700 OPEN flags=/O2 size=1316
// OPEN: DIFFERENT size differs: the object's function "?fn_00429700@@YGHH@Z" is 1328 bytes, declared 1316 (if the 12 extra bytes are the file's own static init and exit code, declare behind=12 on the header line); DISTANCE order=237 size=12 slots=2 regs_local=0 regs_eval=0 bytes=817
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned short GetWordProperty(int, int); };
struct S1 { int fn_00512a40(int, int, int, int, int, int); };
extern S1 *g_005d2fe0;

int __stdcall fn_00429700(int p1)
{
    int v0;
    int v1;
    int v2;
    int v3;

    v0 = (int)((class CDataObject *)p1)->GetWordProperty(0x1c, 0);
    v1 = v0 & 0xffff;
    v2 = v1 - 0xd;
    if ((unsigned int)v2 > 42) {
        v3 = v2;
        return v3;
    }
    switch (v2) {
    case 0:
        return g_005d2fe0->fn_00512a40(p1, 0x3540, 1, 0, 0, 0);
    case 1:
        return g_005d2fe0->fn_00512a40(p1, 0x3569, 1, 0, 0, 0);
    case 2:
        return g_005d2fe0->fn_00512a40(p1, 0x3593, 1, 0, 0, 0);
    case 3:
        return g_005d2fe0->fn_00512a40(p1, 0x35bc, 1, 0, 0, 0);
    case 4:
        return g_005d2fe0->fn_00512a40(p1, 0x35e6, 1, 0, 0, 0);
    case 5:
        return g_005d2fe0->fn_00512a40(p1, 0x3610, 1, 0, 0, 0);
    case 6:
        return g_005d2fe0->fn_00512a40(p1, 0x33e7, 1, 0, 0, 0);
    case 7:
        return g_005d2fe0->fn_00512a40(p1, 0x3410, 1, 0, 0, 0);
    case 8:
        return g_005d2fe0->fn_00512a40(p1, 0x2b32, 1, 0, 0, 0);
    case 9:
        return g_005d2fe0->fn_00512a40(p1, 0x343a, 1, 0, 0, 0);
    case 0xa:
        return g_005d2fe0->fn_00512a40(p1, 0x3463, 1, 0, 0, 0);
    case 0xb:
        return g_005d2fe0->fn_00512a40(p1, 0x348c, 1, 0, 0, 0);
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x17:
        v3 = v2;
        return v3;
    case 0x10:
        return g_005d2fe0->fn_00512a40(p1, 0x2cfe, 1, 0, 0, 0);
    case 0x11:
        return g_005d2fe0->fn_00512a40(p1, 0x2d07, 1, 0, 0, 0);
    case 0x12:
        return g_005d2fe0->fn_00512a40(p1, 0x2d10, 1, 0, 0, 0);
    case 0x13:
        return g_005d2fe0->fn_00512a40(p1, 0x2d19, 1, 0, 0, 0);
    case 0x14:
        return g_005d2fe0->fn_00512a40(p1, 0x2d22, 1, 0, 0, 0);
    case 0x15:
        return g_005d2fe0->fn_00512a40(p1, 0x2d2b, 1, 0, 0, 0);
    case 0x16:
        return g_005d2fe0->fn_00512a40(p1, 0x2d34, 1, 0, 0, 0);
    case 0x18:
        return g_005d2fe0->fn_00512a40(p1, 0x2d5a, 1, 0, 0, 0);
    case 0x19:
        return g_005d2fe0->fn_00512a40(p1, 0x2c33, 1, 0, 0, 0);
    case 0x1a:
        return g_005d2fe0->fn_00512a40(p1, 0x2c3c, 1, 0, 0, 0);
    case 0x1b:
        return g_005d2fe0->fn_00512a40(p1, 0x2c45, 1, 0, 0, 0);
    case 0x1c:
        return g_005d2fe0->fn_00512a40(p1, 0x2c4e, 1, 0, 0, 0);
    case 0x1d:
        return g_005d2fe0->fn_00512a40(p1, 0x2c57, 1, 0, 0, 0);
    case 0x1e:
        return g_005d2fe0->fn_00512a40(p1, 0x2c60, 1, 0, 0, 0);
    case 0x1f:
        return g_005d2fe0->fn_00512a40(p1, 0x2c69, 1, 0, 0, 0);
    case 0x20:
        return g_005d2fe0->fn_00512a40(p1, 0x2c72, 1, 0, 0, 0);
    case 0x21:
        return g_005d2fe0->fn_00512a40(p1, 0x2c7b, 1, 0, 0, 0);
    case 0x22:
        return g_005d2fe0->fn_00512a40(p1, 0x2c84, 1, 0, 0, 0);
    case 0x23:
        return g_005d2fe0->fn_00512a40(p1, 0x2c8d, 1, 0, 0, 0);
    case 0x24:
        return g_005d2fe0->fn_00512a40(p1, 0x2c9d, 1, 0, 0, 0);
    case 0x25:
        return g_005d2fe0->fn_00512a40(p1, 0x2cad, 1, 0, 0, 0);
    case 0x26:
        return g_005d2fe0->fn_00512a40(p1, 0x2cc7, 1, 0, 0, 0);
    case 0x27:
        return g_005d2fe0->fn_00512a40(p1, 0x2cb6, 1, 0, 0, 0);
    case 0x28:
        return g_005d2fe0->fn_00512a40(p1, 0x2ccf, 1, 0, 0, 0);
    case 0x29:
        v3 = g_005d2fe0->fn_00512a40(p1, 0x2cdd, 1, 0, 0, 0);
        return v3;
    case 0x2a:
        return g_005d2fe0->fn_00512a40(p1, 0x2cf0, 1, 0, 0, 0);
    }
    return g_005d2fe0->fn_00512a40(p1, 0x3540, 1, 0, 0, 0);
}

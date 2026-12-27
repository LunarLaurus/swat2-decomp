// 0x00435a20 OPEN flags=/O2 size=56
// OPEN: DIFFERENT size differs: the object's function "?fn_00435a20@@YAHH@Z" is 64 bytes, declared 56 (if the 8 extra bytes are the file's own static init and exit code, declare behind=8 on the header line); DISTANCE order=4 size=8 slots=0 regs_local=0 regs_eval=0 bytes=25
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned short GetWordProperty(int, int); };
struct S1 { int fn_00512a40(int, int, int, int, int, int); };
extern int g_005450b0;
extern S1 *g_005d2fe0;

int fn_00435a20(int p1)
{
    int v0;
    int v1;
    int v2;

    v0 = (int)((class CDataObject *)p1)->GetWordProperty(0x1c, 0);
    v1 = v0 & 0xffff;
    v2 = *(int *)((int)&g_005450b0 + v1 * 8);
    if (!v2) {
        return v2;
    }
    v2 = g_005d2fe0->fn_00512a40(p1, v2, 1, 0, 0, 0);
    return v2;
}

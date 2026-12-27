// 0x004359d0 OPEN flags=/O2 size=65
// OPEN: DIFFERENT size differs: the object's function "?fn_004359d0@@YAHH@Z" is 64 bytes, declared 65; DISTANCE order=2 size=1 slots=0 regs_local=0 regs_eval=0 bytes=30
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
class CDataObject;
class __declspec(dllimport) CDataObject { public: unsigned short GetWordProperty(int, int); };
struct S1 { int fn_00512a40(int, int, int, int, int, int); };
extern int g_005d2fa0;
extern S1 *g_005d2fe0;
int __stdcall fn_005092d0(int, int);

int fn_004359d0(int p1)
{
    int v0;
    int v1;

    v0 = (int)((class CDataObject *)p1)->GetWordProperty(0x1c, 0);
    v1 = v0 & 0xffff;
    if (!v1) {
    } else {
        v1 = fn_005092d0(2, v1);
        if (!v1) {
        } else {
            v1 = g_005d2fe0->fn_00512a40(p1, v1, 1, 0, 0, 0);
        }
    }
    return v1;
}

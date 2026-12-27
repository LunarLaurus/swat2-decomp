// 0x005113c0 OPEN flags=/O2 size=81
// OPEN: DIFFERENT size differs: the object's function "?fn_005113c0@S1@@QAEHHHH@Z" is 80 bytes, declared 81; DISTANCE order=2 size=1 slots=0 regs_local=0 regs_eval=0 bytes=7
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
class CMapSurface;
struct tagRECT;
class __declspec(dllimport) CMapSurface { public: void SetSelectionRect(struct tagRECT *); };
struct S1 { int unk0[17]; int f44; int unk48; int unk4c; int unk50; int f54; int f58; int fn_005113c0(int, int, int); };
extern int g_00541ccc;
extern "C" __declspec(dllimport) int __stdcall GetAsyncKeyState(int);
extern "C" __declspec(dllimport) int ReleaseCapture(void);

int S1::fn_005113c0(int p1, int p2, int p3)
{
    if (this->f58 == 0) {
        if (!this->f54) {
            return ((int (__stdcall *)(int, int, int))g_00541ccc)(p1, p2, p3);
        }
        if (!(GetAsyncKeyState(0x10) & 0x8000)) {
            return ((int (__stdcall *)(int, int, int))g_00541ccc)(p1, p2, p3);
        }
        this->f54 = 0;
        ((class CMapSurface *)this->f44)->SetSelectionRect((struct tagRECT *)0);
        ReleaseCapture();
    }
    return ((int (__stdcall *)(int, int, int))g_00541ccc)(p1, p2, p3);
}

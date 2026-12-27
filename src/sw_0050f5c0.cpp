// 0x0050f5c0 OPEN flags=/O2 size=92
// OPEN: DIFFERENT byte 7 (address 0x0050f5c7) differs; DISTANCE order=12 size=0 slots=0 regs_local=0 regs_eval=0 bytes=32
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
class CDataObject;
class __declspec(dllimport) CDataObject { public: void AssignProperty(int, unsigned short); };
struct S1 { int fn_00507390(int); int fn_0050aed0(void); };
extern int g_00541a98;
extern S1 *g_005d2fa0;

int fn_0050f5c0(void)
{
    ((class CDataObject *)g_005d2fa0->fn_00507390(1))->AssignProperty(0x29, (unsigned short)0xc0);
    ((class CDataObject *)g_005d2fa0->fn_00507390(0))->AssignProperty(0x29, (unsigned short)0xc0);
    ((class CDataObject *)g_005d2fa0->fn_00507390(2))->AssignProperty(0x29, (unsigned short)0xc0);
    return g_005d2fa0->fn_0050aed0();
}

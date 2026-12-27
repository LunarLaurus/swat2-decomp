// 0x004c3fd0 OPEN flags=/O2 size=74
// OPEN: DIFFERENT byte 2 (address 0x004c3fd2) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=21
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
class CDataObject;
class __declspec(dllimport) CDataObject { public: void SetProperty(int, unsigned char); };
struct S1 { int unk0[251]; int f3ec; int fn_004c3fd0(void); int fn_0050d180(void); };
struct S2 { int fn_00507390(int); };
extern int g_005c4dac;
extern S2 *g_005d2fa0;

int S1::fn_004c3fd0(void)
{
    int v0;
    int v1;

    v0 = this->fn_0050d180();
    if (v0) {
        if (!this->f3ec) {
            return v0;
        }
        v1 = g_005d2fa0->fn_00507390(0xa);
        ((class CDataObject *)v1)->SetProperty(0, (unsigned char)((int (*)(int))g_005c4dac)(this->f3ec));
    }
    return v0;
}

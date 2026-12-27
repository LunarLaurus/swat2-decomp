// 0x004433c0 MATCH flags=/O2 size=38
typedef struct S1 S1;
class CGame;
class __declspec(dllimport) CGame { public: long GetIterations(void); };
struct S1 { int unk0[37]; int f94; int fn_00443130(void); int fn_004433c0(void); };
extern int g_005d2fa0;

int S1::fn_004433c0(void)
{
    if (this->f94 != (int)((class CGame *)g_005d2fa0)->GetIterations()) {
        this->fn_00443130();
    }
    return (int)this + 0xb0;
}

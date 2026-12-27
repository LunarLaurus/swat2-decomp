// 0x004bb180 MATCH flags=/O2 size=60
typedef struct S1 S1;
class CGame;
class __declspec(dllimport) CGame { public: int IsPlayerHost(void); };
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
extern int g_00541ac8;
extern int g_005d2fa0;
int fn_0048f670(S1 *, int);

int __stdcall fn_004bb180(int p1, S1 *p2)
{
    if (p2->vf5() != 0x16) {
        return 0;
    }
    if (((int (*)(void))g_00541ac8)()) {
        if (!((class CGame *)g_005d2fa0)->IsPlayerHost()) {
            return 0;
        }
    }
    fn_0048f670(p2, 0x14);
    return 0;
}

// 0x0043cd30 OPEN flags=/O2 /GX size=214
// OPEN: DIFFERENT size differs: the object's function "?fn_0043cd30@S3@@QAEPAU1@H@Z" is 176 bytes, declared 214; DISTANCE order=30 size=38 slots=0 regs_local=20 regs_eval=0 bytes=134
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
class CMap;
class CScenarioObj;
class __declspec(dllimport) CMap { public: int GetScenarioObjCnt(void); class CScenarioObj * GetScenarioObject(int); };
struct S1 { int f0; int f4; int f8; int unkc; int f10; };
struct S2 { int unk0[86]; int f158; };
struct S3 { int f0; int f4; int f8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int fn_0043c7a0(int); S3 *fn_0043cd30(int); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4; int unk8; int unkc; int f10; int f14; };
extern int g_00541cfc;
extern int g_00541d18;
extern int g_00541d1c;
extern int g_00545d20;
extern int g_00545d28;

S3 *S3::fn_0043cd30(int p1)
{
    S3 *v0;
    S2 *v1;
    int v2;
    int v3;
    int v4;
    S4 *v5;
    S1 loc20;

    v0 = this;
    this->fn_0043c7a0(p1);
    loc20.f10 = 0;
    this->f0 = (int)&g_00545d28;
    this->f4 = (int)&g_00545d20;
    ((int (__stdcall *)(S1 *))g_00541d18)(&loc20);
    this->f1c = 0;
    this->f20 = 0;
    v1 = ((S2 * (*)(void))g_00541cfc)();
    v2 = v1->f158;
    v3 = ((class CMap *)v2)->GetScenarioObjCnt();
    p1 = v3;
    if (v3 > 0) {
        v4 = 0;
        for (;;) {
            v5 = (S4 *)(int)((class CMap *)v2)->GetScenarioObject(v4);
            if (v5->vf5() == 0xc) {
                if (((int (*)(int, int, int, int))g_00541d1c)(loc20.f0, loc20.f4, v5->f10, v5->f14) >= -1) {
                    goto L0043cde6;
                }
                this->f1c = v5->f10;
                this->f20 = v5->f14;
            }
L0043cde6:
            if ((v4 + 1) >= p1) {
                break;
            }
            v4 = v4 + 1;
        }
    }
    return this;
}

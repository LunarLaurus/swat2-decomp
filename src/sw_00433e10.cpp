// 0x00433e10 OPEN flags=/O2 /GX size=233
// OPEN: DIFFERENT size differs: the object's function "?fn_00433e10@S2@@QAEHXZ" is 224 bytes, declared 233; DISTANCE order=57 size=9 slots=0 regs_local=13 regs_eval=4 bytes=199
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
class CMap;
class CScenarioObj;
class __declspec(dllimport) CMap { public: int GetScenarioObjCnt(void); class CScenarioObj * GetScenarioObject(int); };
struct S1 { int unk0[86]; int f158; };
struct S2 { int unk0; S6 *f4; int unk8; S5 *fc; int unk10; int f14; int unk18; unsigned char f1c; int fn_00433e10(void); };
struct S3 { S5 *fn_00425590(S6 *, int, int, int, int, int, int); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); int unk4; int unk8; int unkc; int f10; int f14; };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S6 { int unk0[87]; char unk15c; unsigned char f15d; };
extern int g_00541cfc;
S3 *fn_005272b0(int);

int S2::fn_00433e10(void)
{
    int v0;
    int v1;
    S1 *v2;
    int v3;
    S3 *v4;
    int v6;
    S4 *v7;
    S5 *v10;

    v0 = 0;
    v1 = 0;
    this->f1c = 0;
    this->f14 = 0xe9;
    v2 = ((S1 * (*)(void))g_00541cfc)();
    v3 = v2->f158;
    v4 = (S3 *)((class CMap *)v3)->GetScenarioObjCnt();
    if ((int)v4 <= 0) {
        goto L00433e8f;
    }
    v6 = 0;
    do {
        v7 = (S4 *)(int)((class CMap *)v3)->GetScenarioObject(v6);
        if (v7->vf5() == 0xd) {
            v0 = v7->f10;
            v1 = v7->f14;
L00433e8f:
            this->f4->f15d = 1;
            v4 = fn_005272b0(0x54);
            if (!v4) {
                v10 = 0;
L00433ed4:
                this->fc = v10;
                return v10->vf5();
            }
            v10 = v4->fn_00425590(this->f4, v0, v1, 0, 0, 1, 1);
            goto L00433ed4;
        }
        v6 = v6 + 1;
    } while (v6 < (int)v4);
    goto L00433e8f;
}

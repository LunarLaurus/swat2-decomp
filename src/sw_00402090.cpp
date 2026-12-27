// 0x00402090 OPEN flags=/O2 size=147
// OPEN: DIFFERENT size differs: the object's function "?fn_00402090@@YAHPAUS2@@H@Z" is 128 bytes, declared 147; DISTANCE order=39 size=19 slots=2 regs_local=0 regs_eval=4 bytes=113
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; int f4; };
struct S2 { int unk0[101]; S3 *f194; };
struct S3 { int unk0; int f4; int f8; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); virtual int vf6(int, int); };
struct S5 { int f0; int unk4; };
extern int g_00541d18;

int fn_00402090(S2 *p1, int p2)
{
    S3 *v0;
    int v1;
    int v2;
    S4 *v3;
    S1 *v4;
    S5 loc8;

    (int)((class CGraphicalObject *)p2)->GetProperties();
    if (p1->f194->f8 <= 0) {
        return 1;
    }
    v0 = p1->f194;
    v1 = 0;
    for (;;) {
        v2 = v0->f4;
        v3 = (S4 *)((int *)v2)[v1];
        if (v3->vf5() == 0x10) {
            v4 = ((S1 * (__stdcall *)(int))g_00541d18)((int)&loc8);
            if (v3->vf6(v4->f0, v4->f4) != 0) {
                return 0;
            }
        }
        if ((v1 + 1) >= p1->f194->f8) {
            break;
        }
        v0 = p1->f194;
        v1 += 1;
    }
    return 1;
}

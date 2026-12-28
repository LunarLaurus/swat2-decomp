// 0x00402090 OPEN flags=/O2 size=147
// OPEN: DIFFERENT size differs: the object's function "?fn_00402090@@YAFPAUS2@@H@Z" is 144 bytes, declared 147; DISTANCE order=29 size=3 slots=0 regs_local=5 regs_eval=1 bytes=131
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
class CDataObject;
class CGraphicalObject;
class __declspec(dllimport) CGraphicalObject { public: class CDataObject * GetProperties(void); };
struct S1 { int f0; int f4; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S2 { int unk0[101]; S3 *f194; };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S3 { int unk0; int f4; int f8; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); virtual int vf6(int, int); };
// STAND-IN: unknown type, the members named unk at +0x0 and on only hold their places, what they are is unknown
struct S5 { int f0; int unk4; };
extern int g_00541d18;

short fn_00402090(S2 *p1, int p2)
{
    int v6;
    int v0;
    int v1;
    S4 *v4;
    int v3;
    unsigned int v2;
    S1 *v5;
    S5 loc8;

    (int)((class CGraphicalObject *)p2)->GetProperties();
    if (p1->f194->f8 <= 0) {
        v6 = 1;
        goto out;
    }
    v2 = 0;
    do {
        v3 = p1->f194->f4;
        v1 = v5->f0;
        if (((v4 = (S4 *)((int *)v3)[v2])->vf5() == 0x10) && (v4->vf6(v1, (v5 = ((S1 * (__stdcall *)(int))g_00541d18)((int)&loc8))->f4) != 0)) {
            v0 = 0;
            goto out;
        }
        v2 += 1;
    } while (v2 < p1->f194->f8);
    v0 = 1;
out:
    return v0;
}

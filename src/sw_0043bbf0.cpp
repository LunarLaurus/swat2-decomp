// 0x0043bbf0 OPEN flags=/O2 size=145
// OPEN: DIFFERENT size differs: the object's function "?fn_0043bbf0@S1@@QAEHXZ" is 112 bytes, declared 145; DISTANCE order=30 size=33 slots=0 regs_local=2 regs_eval=7 bytes=83
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int f4; int unk8; S4 *fc; int unk10; int unk14; S3 *f18; int fn_0043bbf0(void); };
struct S2 { S4 *fn_0043c770(int, int, int); };
struct S3 { int unk0; int unk4; int unk8; int fc; int f10; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S5 { int fn_00512a40(int, int, S1 *, int, int, int); };
extern int g_00541d94;
extern S5 *g_005d2fe0;
S2 *fn_005272b0(int);
void fn_0052e02a(void);

int S1::fn_0043bbf0(void)
{
    int v0;
    S2 *v1;
    int v2;
    int v3;
    S3 *v4;
    S4 *v5;

    g_005d2fe0->fn_00512a40(((int (__stdcall *)(int, int, int, int, int))g_00541d94)(0x2baf, 1, 0, 1, 0), v0, this, 0, (int)fn_0052e02a, -1);
    v1 = fn_005272b0(0x24);
    v2 = (int)v1;
    v3 = 0;
    if (!v1) {
        v5 = 0;
L0043bc5f:
        this->fc = v5;
        v3 = -1;
        return v5->vf5();
    }
    v4 = this->f18;
    v5 = v1->fn_0043c770(this->f4, v4->fc, v4->f10);
    goto L0043bc5f;
}

// 0x004364d0 OPEN flags=/O2 size=149
// OPEN: DIFFERENT size differs: the object's function "?fn_004364d0@S1@@QAEHXZ" is 128 bytes, declared 149; DISTANCE order=37 size=21 slots=0 regs_local=10 regs_eval=1 bytes=99
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; S3 *f4; int unk8; S5 *fc; int fn_004364d0(void); };
struct S2 { S5 *fn_00436570(S3 *, int, int); };
struct S3 { int unk0[92]; S4 *f170; };
struct S4 { int f0; int f4; };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S6 { int fn_00512a40(int, int, S1 *, int, int, int); };
extern int g_00541d94;
extern S6 *g_005d2fe0;
S2 *fn_005272b0(int);
void fn_0052d64a(void);

int S1::fn_004364d0(void)
{
    int v0;
    S2 *v1;
    int v2;
    int v3;
    S3 *v4;
    S4 *v5;
    S5 *v6;

    g_005d2fe0->fn_00512a40(((int (__stdcall *)(int, int, int, int, int))g_00541d94)(0x2bab, 1, 0, 1, 0), v0, this, 0, (int)fn_0052d64a, -1);
    v1 = fn_005272b0(0x1c);
    v2 = (int)v1;
    v3 = 0;
    if (v1) {
        v4 = this->f4;
        v5 = v4->f170;
        v6 = v1->fn_00436570(v4, v5->f0, v5->f4);
    } else {
        v6 = 0;
    }
    this->fc = v6;
    v3 = -1;
    return v6->vf5();
}

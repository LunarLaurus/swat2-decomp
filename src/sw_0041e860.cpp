// 0x0041e860 OPEN flags=/O2 size=183
// OPEN: DIFFERENT size differs: the object's function "?fn_0041e860@S1@@QAEHXZ" is 144 bytes, declared 183; DISTANCE order=44 size=39 slots=0 regs_local=6 regs_eval=3 bytes=115
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(int); int f4; int unk8; S3 *fc; int fn_0041e860(void); };
struct S2 { S3 *fn_0041f550(int); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S4 { int fn_00512a40(int, int, int, S1 *, int, int); };
extern int g_00541d94;
extern int g_00541d98;
extern S4 *g_005d2fe0;
S2 *fn_005272b0(int);
void fn_0052ae7a(void);

int S1::fn_0041e860(void)
{
    int v0;
    int v1;
    int v2;
    S2 *v4;
    S3 *v5;

    v0 = g_00541d94;
    ((int (*)(void))v0)();
    if (((char (__stdcall *)(int, int))g_00541d98)(0x52, 0)) {
        g_005d2fe0->fn_00512a40(((int (__stdcall *)(int, int, int, int, int))v0)(0x2b18, 1, 0, 1, 0), v1, v2, this, 0, (int)fn_0052ae7a);
        return this->vf9(-1);
    }
    v4 = fn_005272b0(0x24);
    if (v4) {
        v5 = v4->fn_0041f550(this->f4);
    } else {
        v5 = 0;
    }
    this->fc = v5;
    return v5->vf5();
}

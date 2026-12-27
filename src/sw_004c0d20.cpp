// 0x004c0d20 OPEN flags=/O2 size=168
// OPEN: DIFFERENT size differs: the object's function "?fn_004c0d20@S3@@QAEXXZ" is 112 bytes, declared 168; DISTANCE order=20 size=56 slots=0 regs_local=3 regs_eval=2 bytes=92
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int f4; };
struct S2 { virtual void vf0(void); virtual int vf1(int); };
struct S3 { int f0; int unk4[212]; int f354; int unk358[38]; S6 *f3f0; void fn_004c0d20(void); int fn_0050bd60(void); };
struct S4 { int unk0[282]; int f468; };
struct S5 { virtual void vf0(void); virtual int vf1(int); };
struct S6 { int fn_00470a60(void); };
extern int g_0054dc10;
extern S4 *g_005d2fa0;
int __stdcall fn_005275f6(int, int);

void S3::fn_004c0d20(void)
{
    S4 *v0;
    int v1;
    S1 *v2;
    int v3;
    int v4;
    S5 *v5;
    int v6;
    S6 *v7;
    int v8;

L004c0d20:
    this->f0 = (int)&g_0054dc10;
    v0 = g_005d2fa0;
    v1 = v0->f468;
    v2 = (S1 *)((int)v0 + 0x460);
    if (v1 <= 0) {
        goto L004c0d78;
    }
    v3 = 0;
L004c0d62:
    v4 = v2->f4;
    v5 = (S5 *)((int *)v4)[v3];
    if (!v5) {
        goto L004c0d73;
    }
L004c0d6c:
    v5->vf1(1);
L004c0d73:
    v3 += 1;
    if (v3 < v1) {
        goto L004c0d62;
    }
L004c0d78:
    fn_005275f6(0, -1);
    v7 = this->f3f0;
    if (!v7) {
        goto L004c0d92;
    }
L004c0d8d:
    v7->fn_00470a60();
L004c0d92:
    v8 = this->f354;
    if (!v8) {
        goto L004c0da6;
    }
L004c0d9c:
    ((S2 *)(v8 + 4))->vf1(1);
L004c0da6:
    this->fn_0050bd60();
    return;
}

// 0x0047b070 OPEN flags=/O2 size=187
// OPEN: DIFFERENT size differs: the object's function "?fn_0047b070@S2@@QAEHXZ" is 128 bytes, declared 187; DISTANCE order=26 size=59 slots=0 regs_local=1 regs_eval=2 bytes=98
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { virtual void vf0(void); virtual int vf1(void); };
struct S2 { int f0; int unk4[212]; int f354; int unk358[44]; S6 *f408; int fn_0047b070(void); int fn_0050bd60(void); };
struct S3 { int unk0[281]; S4 *f464; int f468; int unk46c; int unk470; int f474; };
struct S4 { S5 *f0; };
struct S5 { virtual void vf0(void); virtual int vf1(int); };
struct S6 { int fn_00470a60(void); };
extern int g_00549a30;
extern S3 *g_005d2fa0;
int __stdcall fn_00527620(int, int);

int S2::fn_0047b070(void)
{
    S3 *v0;
    S3 *v1;
    S4 *v2;
    S5 *v3;
    S3 *v4;
    S3 *v5;
    S3 *v6;
    S6 *v7;
    int v8;

L0047b070:
    this->f0 = (int)&g_00549a30;
    v0 = g_005d2fa0;
    if (!v0->f468) {
        v6 = v0;
        goto L0047b0e0;
    }
    v1 = v0;
L0047b0aa:
    v2 = v1->f464;
    v3 = v2->f0;
    if (!v3) {
        v4 = v1;
        goto L0047b0c2;
    }
L0047b0b6:
    v3->vf1(1);
    v4 = g_005d2fa0;
L0047b0c2:
    fn_00527620(0, 1);
    v5 = g_005d2fa0;
    if (v5->f468 != 0) {
        v1 = v5;
        goto L0047b0aa;
    }
    v6 = v5;
L0047b0e0:
    v7 = this->f408;
    if (!v7) {
        goto L0047b0f8;
    }
L0047b0ea:
    if (v6->f474 == 3) {
        goto L0047b0f8;
    }
L0047b0f3:
    v7->fn_00470a60();
L0047b0f8:
    v8 = this->f354;
    if (!v8) {
        goto L0047b10c;
    }
L0047b102:
    ((S1 *)(v8 + 4))->vf1();
L0047b10c:
    return this->fn_0050bd60();
}

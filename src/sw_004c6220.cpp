// 0x004c6220 OPEN flags=/O2 size=163
// OPEN: DIFFERENT size differs: the object's function "?fn_004c6220@S2@@QAEXXZ" is 96 bytes, declared 163; DISTANCE order=18 size=67 slots=0 regs_local=1 regs_eval=2 bytes=72
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { virtual void vf0(void); virtual int vf1(void); };
struct S2 { int f0; int unk4[212]; int f354; void fn_004c6220(void); int fn_0050bd60(void); };
struct S3 { int unk0[281]; S4 *f464; int f468; };
struct S4 { S5 *f0; };
struct S5 { virtual void vf0(void); virtual int vf1(int); };
extern int g_0054deb0;
extern S3 *g_005d2fa0;
int __stdcall fn_00527620(int, int);

void S2::fn_004c6220(void)
{
    S3 *v0;
    S3 *v1;
    S4 *v2;
    S5 *v3;
    S3 *v4;
    S3 *v5;
    int v6;

L004c6220:
    this->f0 = (int)&g_0054deb0;
    v0 = g_005d2fa0;
    if (!v0->f468) {
        goto L004c6290;
    }
    v1 = v0;
L004c625a:
    v2 = v1->f464;
    v3 = v2->f0;
    if (!v3) {
        v4 = v1;
        goto L004c6272;
    }
L004c6266:
    v3->vf1(1);
    v4 = g_005d2fa0;
L004c6272:
    fn_00527620(0, 1);
    v5 = g_005d2fa0;
    if (v5->f468 != 0) {
        v1 = v5;
        goto L004c625a;
    }
L004c6290:
    v6 = this->f354;
    if (!v6) {
        goto L004c62a4;
    }
L004c629a:
    ((S1 *)(v6 + 4))->vf1();
L004c62a4:
    this->fn_0050bd60();
    return;
}

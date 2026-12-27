// 0x004bf940 OPEN flags=/O2 size=268
// OPEN: DIFFERENT size differs: the object's function "?fn_004bf940@S2@@QAEHXZ" is 208 bytes, declared 268; DISTANCE order=21 size=60 slots=0 regs_local=1 regs_eval=2 bytes=107
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { virtual void vf0(void); virtual int vf1(int); };
struct S2 { int f0; int unk4[212]; int f354; int unk358[43]; S6 *f404; S6 *f408; S6 *f40c; S6 *f410; S6 *f414; S6 *f418; int unk41c; int unk420; int unk424; int unk428; int unk42c; S6 *f430; int fn_004bf940(void); int fn_0050bd60(void); };
struct S3 { int unk0[281]; S4 *f464; int f468; };
struct S4 { S5 *f0; };
struct S5 { virtual void vf0(void); virtual int vf1(int); };
struct S6 { int fn_00470a60(void); };
extern int g_0054dbb0;
extern S3 *g_005d2fa0;
int __stdcall fn_00527620(int, int);

int S2::fn_004bf940(void)
{
    S4 *v2;
    S5 *v3;
    S3 *v5;
    int v6;
    S6 *v7;
    S6 *v8;
    S6 *v9;
    S6 *v10;
    S6 *v11;
    S6 *v12;
    S6 *v13;

    this->f0 = (int)&g_0054dbb0;
    v5 = g_005d2fa0;
    while (v5->f468 != 0) {
        v2 = v5->f464;
        v3 = v2->f0;
        if (!v3) {
            goto L004bf992;
        }
        v3->vf1(1);
        v5 = g_005d2fa0;
L004bf992:
        fn_00527620(0, 1);
        v5 = g_005d2fa0;
    }
    v6 = this->f354;
    if (v6) {
        ((S1 *)(v6 + 4))->vf1(1);
    }
    v7 = this->f430;
    if (v7) {
        v7->fn_00470a60();
    }
    v8 = this->f404;
    if (v8) {
        v8->fn_00470a60();
    }
    v9 = this->f408;
    if (v9) {
        v9->fn_00470a60();
    }
    v10 = this->f40c;
    if (v10) {
        v10->fn_00470a60();
    }
    v11 = this->f410;
    if (v11) {
        v11->fn_00470a60();
    }
    v12 = this->f414;
    if (v12) {
        v12->fn_00470a60();
    }
    v13 = this->f418;
    if (v13) {
        v13->fn_00470a60();
    }
    return this->fn_0050bd60();
}

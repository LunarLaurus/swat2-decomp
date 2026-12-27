// 0x0043d670 OPEN flags=/O2 size=253
// OPEN: DIFFERENT size differs: the object's function "?fn_0043d670@S1@@QAEXH@Z" is 208 bytes, declared 253; DISTANCE order=61 size=45 slots=0 regs_local=3 regs_eval=0 bytes=181
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; S4 *f4; S2 *f8; S2 *fc; int unk10; int unk14; int f18; void fn_0043d670(int); };
struct S2 { virtual void vf0(void); virtual int vf1(int); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); virtual int vf6(void); };
struct S3 { S2 *fn_0043db20(int, int); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(void); int unk4[70]; S2 *f11c; S5 *f120; char fn_0043fe30(void); };
struct S5 { int fn_00407b70(S2 *); };
extern int g_00541d94;
extern int g_00541d9c;
S3 *fn_005272b0(int);

void S1::fn_0043d670(int p1)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;
    S2 *v3;
    S3 *v4;
    S2 *v5;

    this->f4->vf23();
    this->f4->f120->fn_00407b70(0);
    this->f4->f11c = 0;
    v0 = this->f8;
    if (!v0) {
        goto L0043d6c9;
    }
    v0->vf6();
    v1 = this->f8;
    if (!v1) {
        goto L0043d6c6;
    }
    v1->vf1(1);
L0043d6c6:
    this->f8 = 0;
L0043d6c9:
    v2 = this->fc;
    if (!v2) {
        goto L0043d6e6;
    }
    v2->vf6();
    v3 = this->fc;
    if (!v3) {
        goto L0043d6e3;
    }
    v3->vf1(1);
L0043d6e3:
    this->fc = 0;
L0043d6e6:
    if (!this->f4->fn_0043fe30()) {
        goto L0043d70c;
    }
    this->f18 = 1;
    return;
L0043d70c:
    ((int (__stdcall *)(int, int))g_00541d94)(0x19, 1);
    ((int (*)(void))g_00541d9c)();
    v4 = fn_005272b0(0x18);
    if (!v4) {
        goto L0043d746;
    }
    v5 = v4->fn_0043db20((int)this - 4, 1);
    goto L0043d748;
L0043d746:
    v5 = 0;
L0043d748:
    this->f8 = v5;
    v5->vf5();
}

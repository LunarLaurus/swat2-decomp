// 0x00410740 OPEN flags=/O2 size=494
// OPEN: DIFFERENT size differs: the object's function "?fn_00410740@S4@@QAEXXZ" is 416 bytes, declared 494; DISTANCE order=131 size=78 slots=0 regs_local=17 regs_eval=13 bytes=352
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; int f8; int unkc; int unk10; };
struct S3 { int f0; int f4; };
struct S4 { int unk0; S6 *f4; int unk8; S7 *fc; int unk10; int unk14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; int f34; void fn_00410740(void); int fn_00410a00(int, int, int, int, S2 *, int); };
struct S5 { S7 *fn_00409590(S6 *, int, int, int); S7 *fn_00425590(S6 *, int, int, int, int, int, int); };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual int vf33(int); int unk4[27]; int f70; };
struct S7 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S8 { int fn_0051ace0(int, int); };
extern int g_00541d18;
extern int g_00541d94;
extern int g_00541d98;
extern int g_00541d9c;
extern S8 *g_005d313c;
int fn_004ce370(int, int, int, int);
S5 *fn_005272b0(int);

void S4::fn_00410740(void)
{
    int v0;
    S1 *v1;
    int v2;
    int v3;
    S3 *v4;
    int v5;
    int v7;
    int v8;
    int v11;
    S6 *v12;
    int v13;
    S5 *v14;
    S7 *v15;
    S2 loc20;

    v0 = g_00541d18;
    v1 = ((S1 * (__stdcall *)(S2 *))v0)(&loc20);
    v2 = v1->f0;
    v3 = v1->f4;
    v4 = ((S3 * (__stdcall *)(S2 *))v0)(&loc20);
    v5 = v4->f0;
    v7 = v4->f4;
    if (this->f2c == 0) {
        if (v2 != this->f1c) {
            goto L004107db;
        }
        if (v3 != this->f20) {
            goto L004107db;
        }
        if (v5 != this->f24) {
            goto L004107db;
        }
        if (v7 != this->f28) {
            goto L004107db;
        }
        if (!this) {
            v8 = 0;
L004107b4:
            this->f34 = g_005d313c->fn_0051ace0(v8, 0x3e8);
            return;
        }
        v8 = (int)this + 0x14;
        goto L004107b4;
    }
L004107db:
    this->f1c = v2;
    this->f24 = v5;
    this->f20 = v3;
    this->f28 = v7;
    ((int (*)(void))g_00541d94)();
    this->f30 = ((int (__stdcall *)(int, int))g_00541d98)(0x19, 0) & 0xff;
    ((int (*)(void))g_00541d94)();
    // STAND-IN: unknown type, value read or written at +0x30, the structure is unknown
    ((int (__stdcall *)(int, char))g_00541d9c)(0x19, *(char *)((char *)this + 48));
    if (this->fn_00410a00(v5, v7, v2, v3, &loc20, 0xa) != 0) {
        v14 = fn_005272b0(0x54);
        if (!v14) {
            goto L00410907;
        }
        v15 = v14->fn_00425590(this->f4, loc20.f0, loc20.f4, 1, this->f30, 1, 1);
    } else {
        if (this->f2c != 1) {
            v11 = fn_004ce370(this->f24, this->f28, this->f1c, this->f20);
            v12 = this->f4;
            if (v12->f70 != v11) {
                v12->vf33(v11);
            }
            if (!this) {
                v13 = 0;
L004108a5:
                this->f34 = g_005d313c->fn_0051ace0(v13, 0x1f4);
                return;
            }
            v13 = (int)this + 0x14;
            goto L004108a5;
        }
        v14 = fn_005272b0(0x28);
        if (v14) {
            v15 = v14->fn_00409590(this->f4, v2, v3, 0);
        } else {
L00410907:
            v15 = 0;
        }
    }
    this->fc = v15;
    v15->vf5();
}

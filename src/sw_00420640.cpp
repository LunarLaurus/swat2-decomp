// 0x00420640 OPEN flags=/O2 size=228
// OPEN: DIFFERENT size differs: the object's function "?fn_00420640@S1@@QAEXXZ" is 160 bytes, declared 228; DISTANCE order=33 size=68 slots=0 regs_local=15 regs_eval=4 bytes=126
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); S8 *f4; int unk8; S5 *fc; int unk10; int unk14; S2 *f18; void fn_00420640(void); };
struct S2 { int unk0; int unk4; int unk8; int fc; int f10; };
struct S3 { int unk0[70]; int f118; int f11c; };
struct S4 { S5 *fn_00420760(S8 *, int, int, S3 *); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S6 { int fn_00508650(S8 *); };
struct S7 { int unk0[58]; int fe8; };
struct S8 { int unk0[87]; short unk15c; unsigned char f15e; };
extern int g_00541d94;
extern int g_00541d98;
extern S6 *g_005d2fa0;
S7 *fn_005027a0(void);
S3 *__stdcall fn_005128c0(int, int);
S4 *fn_005272b0(int);

void S1::fn_00420640(void)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    S5 *v3;

    fn_005027a0();
    v0 = this->f18;
    v1 = fn_005128c0(v0->fc, v0->f10);
    if (v1 == 0) {
        this->vf9();
        return;
    }
    v2 = fn_005272b0(0x28);
    if (v2) {
        v3 = v2->fn_00420760(this->f4, v1->f118, v1->f11c, v1);
    } else {
        v3 = 0;
    }
    this->fc = v3;
    v3->vf5();
    if (g_005d2fa0->fn_00508650(this->f4)) {
        ((int (__stdcall *)(int, int))g_00541d94)(0x1a, 0);
        if (!((char (*)(void))g_00541d98)()) {
            goto L00420713;
        }
        this->f4->f15e = 1;
    }
L00420713:
    ;
}

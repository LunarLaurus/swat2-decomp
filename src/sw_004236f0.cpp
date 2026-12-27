// 0x004236f0 OPEN flags=/O2 size=299
// OPEN: DIFFERENT size differs: the object's function "?fn_004236f0@S1@@QAEHXZ" is 192 bytes, declared 299; DISTANCE order=55 size=107 slots=0 regs_local=11 regs_eval=6 bytes=143
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); S6 *f4; int unk8; S4 *fc; int unk10; int unk14; S2 *f18; int fn_004236f0(void); };
struct S2 { int unk0; int unk4; int unk8; int fc; int f10; };
struct S3 { S4 *fn_00423820(S6 *, int); S4 *fn_00423b50(S6 *, int); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S5 { int fn_00508650(S6 *); };
struct S6 { int unk0[87]; short unk15c; unsigned char f15e; };
extern int g_00541d94;
extern int g_00541d98;
extern S5 *g_005d2fa0;
extern int g_005d2fe0;
int fn_00503e30(void);
int __stdcall fn_00512920(int, int, int, int);
S3 *fn_005272b0(int);

int S1::fn_004236f0(void)
{
    S2 *v0;
    int v1;
    int v2;
    int v3;
    int v5;
    S3 *v7;
    S4 *v8;

    v0 = this->f18;
    v1 = v0->f10;
    v2 = v0->fc;
    v3 = fn_00512920(v2, v1, 6, 0);
    if (v3) {
        v7 = fn_005272b0(0x20);
        if (!v7) {
            goto L0042379b;
        }
        v8 = v7->fn_00423820(this->f4, v3);
    } else {
        v5 = fn_00512920(v2, v1, 0x1a, 0);
        if (!v5) {
            goto L004237f9;
        }
        v7 = fn_005272b0(0x20);
        if (!v7) {
        } else {
            v8 = v7->fn_00423b50(this->f4, v5);
            goto L0042379d;
        }
L0042379b:
        v8 = 0;
    }
L0042379d:
    this->fc = v8;
    if (g_005d2fa0->fn_00508650(this->f4)) {
        ((int (__stdcall *)(int, int))g_00541d94)(0x1a, 0);
        if (!((char (*)(void))g_00541d98)()) {
            goto L004237de;
        }
        this->f4->f15e = 1;
    }
L004237de:
    return this->fc->vf5();
L004237f9:
    fn_00503e30();
    return this->vf9();
}

// 0x0041a4a0 OPEN flags=/O2 size=334
// OPEN: DIFFERENT size differs: the object's function "?fn_0041a4a0@S3@@QAEXXZ" is 240 bytes, declared 334; DISTANCE order=86 size=94 slots=0 regs_local=11 regs_eval=5 bytes=197
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int f0; int f4; };
struct S2 { S4 *f0; int unk4; int f8; int unkc; S4 *f10; };
struct S3 { int unk0; int unk4; int f8; int unkc; int f10; int f14; int unk18; int f1c; void fn_0041a4a0(void); };
struct S4 { S4 *fn_0041a5f0(S3 *, int, int); int fn_00425590(int, int, int, char, char, int, int); int fn_0043f260(S3 *, int, S4 *); };
struct S5 { int unk0[31]; int f7c; int f80; };
struct S6 { int unk0[58]; int fe8; };
extern int g_00541d18;
S6 *fn_005027a0(void);
S5 *__stdcall fn_005128a0(int, int);
S4 *fn_005272b0(int);

void S3::fn_0041a4a0(void)
{
    S4 *v0;
    S1 *v1;
    S5 *v2;
    int v3;
    int v4;
    S4 *v5;
    S4 *v7;
    S4 *v9;
    int v10;
    unsigned char v11;
    int v12;
    S2 loc20;

    v0 = 0;
    fn_005027a0();
    v1 = ((S1 * (__stdcall *)(S2 *))g_00541d18)(&loc20);
    v2 = fn_005128a0(v1->f0, v1->f4);
    if (v2) {
        v3 = v2->f7c;
        v4 = v2->f80;
        v5 = fn_005272b0(0x18);
        loc20.f10 = 0;
        if (!v5) {
            this->f10 = 0;
            return;
        }
        v7 = fn_005272b0(0x18);
        v0 = (S4 *)1;
        if (!v7) {
            v7 = 0;
L0041a54f:
            loc20.f10 = 0;
            v9 = fn_005272b0(0x54);
            loc20.f0 = v9;
            v0 = (S4 *)3;
            if (!v9) {
                v12 = 0;
L0041a593:
                loc20.f10 = 0;
                this->f10 = v5->fn_0043f260(this, v12, v7);
                return;
            }
            v10 = this->f1c;
            v11 = v10 != 0;
            v12 = v9->fn_00425590(this->f8, v3, v4, v11, v11, 1, 1);
            goto L0041a593;
        }
        v7 = v7->fn_0041a5f0(this, this->f8, this->f1c);
        goto L0041a54f;
    }
    this->f14 = 1;
}

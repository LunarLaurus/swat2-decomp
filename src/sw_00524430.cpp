// 0x00524430 OPEN flags=/O2 size=248
// OPEN: DIFFERENT size differs: the object's function "?fn_00524430@S1@@QAEPAUS2@@PAU2@HHHH@Z" is 208 bytes, declared 248; DISTANCE order=72 size=40 slots=2 regs_local=12 regs_eval=1 bytes=172
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { S2 *fn_00442980(S3 *); S2 *fn_00524430(S2 *, int, int, int, int); };
struct S2 { int unk0; S5 *f4; };
struct S3 { int f0; S4 *f4; int f8; int fc; int f10; int unk14; int unk18; S4 *f1c; S4 *f20; int f24; };
struct S4 { virtual void vf0(void); virtual S2 *vf1(int); int unk4; int unk8; int fc; };
struct S5 { S5 *f0; int unk4; S6 *f8; };
struct S6 { S2 *fn_00525090(void); };
extern int g_005526ec;
S3 *fn_005272b0(int);
S2 *__stdcall fn_00527650(S6 *);
S4 *__stdcall fn_005277a0(int);

S2 *S1::fn_00524430(S2 *p1, int p2, int p3, int p4, int p5)
{
    S1 *v0;
    S3 *v1;
    S4 *v3;
    S4 *v4;
    S5 *v5;
    S5 *v6;
    S6 *v7;
    S2 *v8;
    S3 *v12;

    v0 = this;
    v1 = fn_005272b0(0x1c);
    v3 = 0;
    if (!v1) {
        v4 = 0;
L00524477:
        if (!p1->f4) {
            goto L005244a8;
        }
        v5 = p1->f4;
        for (;;) {
            v6 = v5->f0;
            v7 = v5->f8;
            v8 = v7->fn_00525090();
            if (v8 != 0) {
                goto L005244a4;
            }
            v8 = fn_00527650(v7);
L005244a4:
            if (v6 == 0) {
                break;
            }
            v5 = v6;
        }
        p1 = v8;
L005244a8:
        if (v4->fc != 0) {
            v12 = fn_005272b0(0x28);
            if (!v12) {
                v12 = 0;
L005244dd:
                v12->f8 = p5;
                v12->fc = p2;
                v12->f10 = p3;
                v12->f4 = (S4 *)9;
                v12->f20 = v4;
                v12->f24 = p4 & 0xff;
                p1 = v0->fn_00442980(v12);
                return p1;
            }
            v12->f4 = 0;
            v12->f1c = 0;
            v12->f20 = 0;
            v12->f0 = (int)&g_005526ec;
            goto L005244dd;
        }
        if (!v4) {
            return p1;
        }
        p1 = v4->vf1(1);
        return p1;
    }
    v4 = fn_005277a0(0xa);
    goto L00524477;
}

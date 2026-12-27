// 0x0045dab0 OPEN flags=/O2 size=234
// OPEN: DIFFERENT size differs: the object's function "?fn_0045dab0@S1@@QAEXH@Z" is 176 bytes, declared 234; DISTANCE order=34 size=58 slots=0 regs_local=2 regs_eval=0 bytes=133
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; S2 *f4; void fn_0045dab0(int); };
struct S2 { int unk0[17]; S3 *f44; S5 *f48; int unk4c; int unk50; int f54; int fn_0045ff70(int); int fn_00460260(void); };
struct S3 { int unk0; int f4; int f8; };
struct S4 { S5 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S5 { int fn_00407b70(int); };
struct S6 { int f0; S4 *f4; int f8; int unkc; int unk10; };
extern int g_0057a904;
S4 *fn_005272b0(int);
int fn_005275de(void);
int fn_00527776(void);
int fn_00527800(S6 *, int, int);

void S1::fn_0045dab0(int p1)
{
    S2 *v0;
    S3 *v1;
    int v2;
    int v3;
    int v4;
    int v5;
    S4 *v6;
    S5 *v7;
    S6 loc20;

L0045dab0:
    fn_00527776();
    v0 = this->f4;
    v1 = v0->f44;
    v2 = v1->f8;
    if (!v2) {
        goto L0045db76;
    }
L0045daee:
    v3 = v0->f54;
    if (v3 != v2) {
        goto L0045db02;
    }
L0045daf5:
    v0->f54 = v3 - 1;
    v0->fn_00460260();
    goto L0045db76;
L0045db02:
    if ((v3 + 1) > v2) {
        goto L0045db76;
    }
L0045db09:
    v4 = v1->f4;
    v5 = ((int *)v4)[v3];
    v0->fn_0045ff70(v5);
    fn_00527800(&loc20, (int)&g_0057a904, v5);
    v6 = fn_005272b0(0x80);
    loc20.f4 = v6;
    if (!v6) {
        goto L0045db60;
    }
L0045db44:
    v7 = v6->fn_00407530(loc20.f0, 1, 1, 0, 2, 0, 0, 1);
    goto L0045db62;
L0045db60:
    v7 = 0;
L0045db62:
    v0->f48 = v7;
    v7->fn_00407b70(0);
    v0->f54 += 1;
L0045db76:
    fn_005275de();
    return;
}

// 0x0044b9b0 OPEN flags=/O2 size=196
// OPEN: DIFFERENT size differs: the object's function "?fn_0044b9b0@S1@@QAEHXZ" is 144 bytes, declared 196; DISTANCE order=18 size=52 slots=0 regs_local=1 regs_eval=0 bytes=94
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0[56]; S6 *fe0; int fn_0044b9b0(void); };
struct S2 { S3 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S3 { int fn_00407b70(int); };
struct S4 { int unk0[274]; S5 *f448; };
struct S5 { int fn_00517c90(void); };
struct S6 { int fn_00448de0(int, int); int fn_00448f70(int, int); };
extern int g_00577678;
extern S4 *g_005d2fa0;
char fn_00517fa0(int);
S2 *fn_005272b0(int);
int fn_005278b4(void);

int S1::fn_0044b9b0(void)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    S5 *v3;

    this->fe0->fn_00448f70(0xae, 0);
    v0 = fn_005272b0(0x80);
    if (v0) {
        v1 = v0->fn_00407530((int)&g_00577678, 0, 1, 0, 0, 0, 0, 1);
    } else {
        v1 = 0;
    }
    v1->fn_00407b70(1);
    v2 = g_005d2fa0;
    v3 = v2->f448;
    if (v3) {
        v3->fn_00517c90();
    } else if (fn_00517fa0(1) == 0) {
        this->fe0->fn_00448de0(0xae, 0);
    }
    return fn_005278b4();
}

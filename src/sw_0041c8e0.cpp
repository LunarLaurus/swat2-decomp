// 0x0041c8e0 OPEN flags=/O2 size=124
// OPEN: DIFFERENT size differs: the object's function "?fn_0041c8e0@S1@@QAEHXZ" is 80 bytes, declared 124; DISTANCE order=29 size=44 slots=0 regs_local=2 regs_eval=0 bytes=57
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[26]; int f68; int f6c; int fn_0041c8e0(void); };
struct S2 { S3 *fn_00407530(int, S3 *, S3 *, S3 *, S3 *, S3 *, S3 *, int); };
struct S3 { int fn_00407b70(int); int fn_00407d30(int, int); };
extern int g_00574234;
S2 *fn_005272b0(int);

int S1::fn_0041c8e0(void)
{
    S2 *v0;
    S3 *v1;

    v0 = fn_005272b0(0x80);
    if (!v0) {
        v1 = 0;
        goto L0041c92b;
    }
    v1 = v0->fn_00407530((int)&g_00574234, 0, 0, 0, 0, 0, 0, 1);
L0041c92b:
    v1->fn_00407d30(this->f68, this->f6c);
    return v1->fn_00407b70(1);
}

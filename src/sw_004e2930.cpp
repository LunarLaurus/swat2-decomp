// 0x004e2930 OPEN flags=/O2 size=152
// OPEN: DIFFERENT size differs: the object's function "?fn_004e2930@S1@@QAEXXZ" is 96 bytes, declared 152; DISTANCE order=12 size=56 slots=0 regs_local=1 regs_eval=0 bytes=71
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[423]; int f69c; int unk6a0[98]; int f828; void fn_004e2930(void); int fn_004e2a70(void); };
struct S2 { S3 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S3 { int fn_00407b70(int); };
extern int g_005779f4;
S2 *fn_005272b0(int);

void S1::fn_004e2930(void)
{
    S2 *v0;
    S3 *v1;

    v0 = fn_005272b0(0x80);
    if (v0) {
        v1 = v0->fn_00407530((int)&g_005779f4, 0, 1, 0, 0, 0, 0, 1);
        goto L004e2984;
    }
    v1 = 0;
L004e2984:
    v1->fn_00407b70(1);
    if (this->f828 == 8) {
        if (this->f69c <= 0) {
            goto L004e29b8;
        }
        this->f69c -= 0xa;
        this->fn_004e2a70();
    }
L004e29b8:
    ;
}

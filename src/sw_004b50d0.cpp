// 0x004b50d0 OPEN flags=/O2 size=143
// OPEN: DIFFERENT size differs: the object's function "?fn_004b50d0@S1@@QAEXXZ" is 96 bytes, declared 143; DISTANCE order=21 size=47 slots=0 regs_local=1 regs_eval=0 bytes=72
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[101]; int f194; int fn_004b4d70(void); void fn_004b50d0(void); };
struct S2 { S3 *fn_00407530(int, int, int, int, int, int, int, int); };
struct S3 { int fn_00407b70(int); };
extern int g_005779f4;
S2 *fn_005272b0(int);

void S1::fn_004b50d0(void)
{
    S2 *v0;
    S3 *v1;

    v0 = fn_005272b0(0x80);
    if (v0) {
        v1 = v0->fn_00407530((int)&g_005779f4, 0, 1, 0, 0, 0, 0, 1);
    } else {
        v1 = 0;
    }
    v1->fn_00407b70(1);
    if (this->f194 > 0) {
        this->f194 -= 0xa;
        this->fn_004b4d70();
    }
}

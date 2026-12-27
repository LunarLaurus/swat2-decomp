// 0x00411f30 OPEN flags=/O2 size=237
// OPEN: DIFFERENT size differs: the object's function "?fn_00411f30@S1@@QAEXXZ" is 176 bytes, declared 237; DISTANCE order=19 size=61 slots=0 regs_local=3 regs_eval=0 bytes=116
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; S3 *f8; int unkc; S2 *f10; void fn_00411f30(void); };
struct S2 { int f0; int fn_0043f0a0(S1 *); };
struct S3 { S3 *fn_00525000(void); };
extern int g_00541d94;
extern int g_00541d98;
extern int g_005427f0;
int fn_00405440(S3 *);
int fn_00405510(S3 *);
int fn_004a95d0(S3 *, S3 *, int);
int fn_00524fb0(void);
S2 *fn_005272b0(int);

void S1::fn_00411f30(void)
{
    S2 *v0;
    int v2;
    S3 *v3;
    S3 *v4;
    S3 *v5;

    v0 = fn_005272b0(0x14);
    if (v0) {
        v0->fn_0043f0a0(this);
        v0->f0 = (int)&g_005427f0;
        goto L00411f79;
    }
    v0 = 0;
L00411f79:
    v2 = g_00541d94;
    this->f10 = v0;
    v3 = this->f8;
    ((int (*)(void))v2)();
    if (v3->fn_00525000()) {
        v4 = v3->fn_00525000();
        fn_00405440(v3);
        fn_004a95d0(v4, v3, 1);
        ((int (__stdcall *)(int, int))v2)(0, 0);
        if (((char (*)(void))g_00541d98)() == 3) {
            if (!v4->fn_00525000()) {
                goto L00411ff7;
            }
            v5 = v4->fn_00525000();
            fn_00405440(v4);
            fn_004a95d0(v5, v4, 1);
        }
    }
L00411ff7:
    if (fn_00524fb0()) {
        fn_00405510(v3);
    }
}

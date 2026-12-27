// 0x00404ec0 OPEN flags=/O2 size=124
// OPEN: DIFFERENT size differs: the object's function "?fn_00404ec0@@YAXPAUS2@@@Z" is 128 bytes, declared 124 (if the 4 extra bytes are the file's own static init and exit code, declare behind=4 on the header line); DISTANCE order=15 size=4 slots=0 regs_local=5 regs_eval=0 bytes=65
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[17]; int f44; };
struct S2 { int unk0; S3 *f4; int unk8; int fc; };
struct S3 { S3 *f0; int unk4; int f8; };
extern int g_00541d94;
int __stdcall fn_00527650(int);
int __stdcall fn_00527656(S3 *);

void fn_00404ec0(S2 *p1)
{
    unsigned char v3;
    int v4;
    S3 *v5;
    S3 *v7;
    int v8;
    int v10;

    v10 = p1->fc;
    v4 = 5;
    for (; v10 > 0; v10 = v10 - 1) {
        v3 = 0;
        do {
            v5 = p1->f4;
            if (!v5) {
                goto L00404f20;
            }
            for (;;) {
                v7 = v5->f0;
                v8 = v5->f8;
                if (((S1 * (*)(void))g_00541d94)()->f44 == v4) {
                    goto L00404f07;
                }
                if (v7 == 0) {
                    break;
                }
                v5 = v7;
            }
            goto L00404f20;
L00404f07:
            fn_00527656(v5);
            fn_00527650(v8);
            v3 = 1;
L00404f20:
            v4 = v4 - 1;
        } while (!v3);
    }
}

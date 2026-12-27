// 0x00520f80 OPEN flags=/O2 size=108
// OPEN: DIFFERENT size differs: the object's function "?fn_00520f80@S1@@QAEXPAUS2@@@Z" is 96 bytes, declared 108; DISTANCE order=27 size=12 slots=2 regs_local=7 regs_eval=1 bytes=78
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; S3 *f4; int unk8; int fc; void fn_00520f80(S2 *); };
struct S2 { int unk0; int unk4; int unk8; int fc; int f10; };
struct S3 { S3 *f0; int unk4; S4 *f8; };
struct S4 { int unk0; int unk4; int unk8; int fc; int f10; };
int __stdcall fn_00527638(S2 *);
int __stdcall fn_00527650(S2 *);
int __stdcall fn_005280fa(S3 *, S2 *);

void S1::fn_00520f80(S2 *p1)
{
    int v0;
    int v1;
    S3 *v2;

    if (this->fc == 0) {
        fn_00527650(p1);
        return;
    }
    v0 = p1->fc;
    if (!this->f4) {
        goto L00520fdf;
    }
    v1 = p1->f10;
    v2 = this->f4;
    for (;;) {
        if (v2->f8->f10 == v1) {
            goto L00520fe5;
        }
        if (v0 <= v2->f8->fc) {
            goto L00520fd1;
        }
        if (v2->f0 == 0) {
            break;
        }
        v2 = v2->f0;
    }
    fn_00527638(p1);
    return;
L00520fd1:
    fn_005280fa(v2, p1);
    return;
L00520fdf:
    fn_00527638(p1);
L00520fe5:
    ;
}

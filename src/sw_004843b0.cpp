// 0x004843b0 OPEN flags=/O2 size=221
// OPEN: DIFFERENT size differs: the object's function "?fn_004843b0@S1@@QAEXHH@Z" is 160 bytes, declared 221; DISTANCE order=50 size=61 slots=0 regs_local=0 regs_eval=0 bytes=118
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24[115]; S2 *f1f0; void fn_004843b0(int, int); };
struct S2 { int fn_00407b70(int); int fn_00407c00(int, int, int); int fn_00407c40(int); int fn_00408330(void); };
struct S3 { S2 *fn_00407530(int, int, int, int, int, int, int, int); };
extern int g_00585a5c;
extern int g_005d25c8;
S3 *fn_005272b0(int);

void S1::fn_004843b0(int p1, int p2)
{
    int v0;
    S2 *v1;
    S3 *v2;
    S2 *v3;

    if (g_005d25c8 != 0) {
        v1 = this->f1f0;
        if (v1) {
            v1->fn_00408330();
            this->f1f0 = 0;
        }
        v2 = fn_005272b0(0x80);
        if (!v2) {
            goto L00484453;
        }
        v3 = v2->fn_00407530((int)&g_00585a5c, 1, 1, 0, 1, 0, 0, 1);
    } else {
        if (this != 0) {
            v0 = this->f20;
L004843dd:
            this->f1f0->fn_00407c00(v0, 0, 0);
            return;
        }
        v0 = 0;
        goto L004843dd;
L00484453:
        v3 = 0;
    }
    this->f1f0 = v3;
    v3->fn_00407c40(1);
    this->f1f0->fn_00407b70(0);
}

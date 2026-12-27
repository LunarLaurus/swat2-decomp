// 0x00407380 OPEN flags=/O2 size=157
// OPEN: DIFFERENT size differs: the object's function "?fn_00407380@S1@@QAEXXZ" is 128 bytes, declared 157; DISTANCE order=49 size=29 slots=1 regs_local=13 regs_eval=8 bytes=107
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; S2 *f4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int f20; int f24; void fn_00407380(void); };
struct S2 { S2 *f0; int unk4; S3 *f8; };
struct S3 { int unk0; int f4; int unk8; int unkc; int f10; int unk14[16]; int f54; int unk58; int f5c; };
struct S4 { S5 *f0; };
struct S5 { int unk0[20]; int f50; };
extern S4 *g_005d20e0;
int fn_00406ac0(int, int);

void S1::fn_00407380(void)
{
    S2 *v1;
    S2 *v2;
    S3 *v3;
    S4 *v4;
    S4 *v6;
    S5 *v7;
    S4 *v8;
    S5 *v9;
    int v11;
    int v12;

    v1 = this->f4;
    while (v1 != 0) {
        v2 = v1->f0;
        v3 = v1->f8;
        if (v3->f4 != 0) {
            goto L00407410;
        }
        switch (v3->f5c) {
        case 2:
            goto L004073ad;
        case 1:
            v6 = g_005d20e0;
            v7 = v6->f0;
            v9 = v7;
            v11 = v3->f10;
            v12 = fn_00406ac0(v3->f54, this->f20);
            goto L00407407;
        case 0:
            goto L004073ea;
        default:
            goto L00407410;
        }
L004073ad:
        v8 = g_005d20e0;
        v9 = v8->f0;
        v11 = v3->f10;
        v12 = fn_00406ac0(v3->f54, this->f24);
        goto L00407407;
L004073ea:
        v4 = g_005d20e0;
        v9 = v4->f0;
        v11 = v3->f10;
        v12 = fn_00406ac0(v3->f54, this->f1c);
L00407407:
        ((int (__stdcall *)(int, int))v9->f50)(v11, v12);
L00407410:
        v1 = v2;
    }
}

// 0x0050aa50 OPEN flags=/O2 size=255
// OPEN: DIFFERENT size differs: the object's function "?fn_0050aa50@S2@@QAEPAUS3@@PAU2@PAUS4@@@Z" is 208 bytes, declared 255; DISTANCE order=52 size=47 slots=0 regs_local=16 regs_eval=1 bytes=175
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { virtual void vf0(void); virtual int vf1(int); S5 *f4; int unk8; int fc; };
struct S2 { S3 *fn_0050aa50(S3 *, S4 *); };
struct S3 { int unk0[17]; int f44; };
struct S4 { int unk0; int f4; int f8; };
struct S5 { S5 *f0; int unk4; S3 *f8; };
struct S6 { int fn_00507310(short); };
extern int g_00541d98;
extern S6 *g_005d2fa0;
int fn_005272b0(int);
int __stdcall fn_00527638(int);
S1 *__stdcall fn_005277a0(int);
int fn_005277f4(void);

S3 *S2::fn_0050aa50(S3 *p1, S4 *p2)
{
    S1 *v0;
    S1 *v1;
    int v3;
    S1 *v4;
    int v5;
    S5 *v8;
    int v9;
    S5 *v10;
    S5 *v11;

    if (fn_005272b0(0x1c)) {
        v0 = fn_005277a0(0xa);
        v1 = v0;
    } else {
        v1 = 0;
        v0 = 0;
    }
    if (p2->f8 <= 0) {
    } else {
        v3 = g_00541d98;
        v4 = 0;
        do {
            v5 = g_005d2fa0->fn_00507310(((short *)p2->f4)[(int)v4]);
            if (v5) {
                if (((char (__stdcall *)(int, int))v3)(0x18, 0) != 0) {
                    goto L0050aae1;
                }
                fn_00527638(v5);
            }
L0050aae1:
            v4 = (S1 *)((int)v4 + 1);
        } while ((int)v4 < p2->f8);
        v1 = v0;
    }
    if (v1->fc <= 1) {
        goto L0050ab20;
    }
    v8 = v1->f4;
    if (!v8) {
        goto L0050ab20;
    }
    v9 = p1->f44;
    v10 = v8;
L0050ab03:
    v11 = v10->f0;
    if (v10->f8->f44 != v9) {
        if (v11 != 0) {
            v10 = v11;
            goto L0050ab03;
        }
        p1 = p1;
    } else {
        if (v11 != 0) {
            v8 = v11;
        }
        p1 = v8->f8;
        goto L0050ab24;
L0050ab20:
        ;
    }
L0050ab24:
    fn_005277f4();
    if (v1) {
        v1->vf1(1);
    }
    return p1;
}

// 0x00402810 OPEN flags=/O2 size=109
// OPEN: DIFFERENT byte 6 (address 0x00402816) differs; DISTANCE order=26 size=0 slots=0 regs_local=3 regs_eval=2 bytes=98
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[101]; S3 *f194; };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S3 { int unk0; int f4; int f8; };

void fn_00402810(int p1, S1 *p2, S2 *p3)
{
    S3 *v0;
    int v3;
    int v4;
    S2 *v5;
    int v6;

    v0 = p2->f194;
    if (v0->f8 <= 0) {
        v5 = 0;
        goto L00402867;
    }
    v6 = 0;
    v3 = 0;
    for (;;) {
        v4 = v0->f4;
        v5 = (S2 *)((int *)v4)[v3];
        if (v5->vf5() != p1) {
            goto L00402857;
        }
        if (!p3) {
            goto L00402867;
        }
        if (p3 == v5) {
            v6 = 1;
            goto L00402857;
        }
        if (v6 != 0) {
            goto L00402867;
        }
L00402857:
        v3 = v3 + 1;
        v0 = p2->f194;
        if (v3 >= v0->f8) {
            break;
        }
    }
L00402867:
    v5->vf5();
}

// 0x004b68f0 OPEN flags=/O2 size=48
// OPEN: DIFFERENT byte 11 (address 0x004b68fb) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=11
// OPEN: tried: Reddington draft with patch 0004 (imported member calls).
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; S2 *f4; int f8; };
struct S2 { S3 *f0; };
struct S3 { virtual void vf0(void); virtual int vf1(int); };
int __stdcall fn_00527620(int, int);

int fn_004b68f0(S1 *p1)
{
    int v0;
    S2 *v1;
    S3 *v2;

    v0 = p1->f8;
    if (!v0) {
        return v0;
    }
    do {
        v1 = p1->f4;
        v2 = v1->f0;
        if (v2) {
            v2->vf1(1);
        }
        fn_00527620(0, 1);
        v0 = p1->f8;
    } while (v0 != 0);
    return v0;
}

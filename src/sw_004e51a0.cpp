// 0x004e51a0 OPEN flags=/O2 size=71
// OPEN: DIFFERENT byte 16 (address 0x004e51b0) differs; DISTANCE order=8 size=0 slots=0 regs_local=1 regs_eval=0 bytes=36
// OPEN: tried: Reddington search over spellings.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int unk0[24]; S2 *f60; void fn_004e51a0(void); int fn_004e5430(void); };
int __stdcall fn_004e5180(int);

void S2::fn_004e51a0(void)
{
    int v1;
    int v5;
    S2 *v4;
    S1 *v3;

    for (v1 = fn_004e5180(0x64), (v5 = 0, v3 = (S1 *)((int)this->f60 * 16 + (int)this + 4)); 1; v3 = (S1 *)((int)v3 + 4)) {
        if (((v5 += v3->f0) >= v1) && (v5 > 0)) {
            goto L004e51d4;
        } else if ((int)(v4 = (S2 *)((int)v4 + 1)) >= 4) {
            break;
        }
    }
L004e51d4:
    if (this->f60 != v4) {
        this->f60 = v4;
        this->fn_004e5430();
    }
}

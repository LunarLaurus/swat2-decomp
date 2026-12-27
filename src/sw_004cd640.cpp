// 0x004cd640 OPEN flags=/O2 size=173
// OPEN: DIFFERENT size differs: the object's function "?fn_004cd640@S1@@QAEHH@Z" is 112 bytes, declared 173; DISTANCE order=34 size=61 slots=0 regs_local=1 regs_eval=6 bytes=90
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[33]; S2 *f84; int unk88; int unk8c; int unk90; int unk94; int unk98; int unk9c; int fa0; int fn_004cd640(int); };
struct S2 { int unk0; int unk4; int f8; };
S1 *fn_005272b0(int);
S2 *fn_005275fc(void);
int __stdcall fn_00527d28(int, int, int);

int S1::fn_004cd640(int p1)
{
    S1 *v0;
    S2 *v1;
    S2 *v3;
    int v4;
    int v5;
    int v7;

    if (this->f84 != 0) {
        v0 = this;
    } else {
        v0 = fn_005272b0(0x14);
        if (v0) {
            v1 = fn_005275fc();
        } else {
            v1 = 0;
        }
        this->f84 = v1;
        this->fa0 = 0;
    }
    v3 = this->f84;
    v4 = v3->f8;
    if (!v4) {
        goto L004cd6c0;
    }
    v5 = 0;
    for (;;) {
        if (v5 >= v4) {
            goto L004cd6b6;
        }
        v5 += 1;
    }
L004cd6b6:
    v7 = 1;
    goto L004cd6c9;
L004cd6c0:
    v5 = 0;
    v7 = 1;
L004cd6c9:
    fn_00527d28(v5, p1, v7);
    return this->fa0++ + 1;
}

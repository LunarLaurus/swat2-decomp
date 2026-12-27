// 0x00419070 OPEN flags=/O2 size=441
// OPEN: DIFFERENT size differs: the object's function "?fn_00419070@S1@@QAEXXZ" is 240 bytes, declared 441; DISTANCE order=96 size=201 slots=0 regs_local=10 regs_eval=4 bytes=187
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int f8; int unkc; int f10; int unk14; int unk18; int f1c; int f20; int f24; int f28; int f2c; int f30; void fn_00419070(void); };
struct S2 { int fn_00418ae0(int, int, int); int fn_00425590(int, int, int, int, int, int, int); int fn_0043f260(S1 *, int, int); };
S2 *fn_005272b0(int);

void S1::fn_00419070(void)
{
    int v0;
    S2 *v2;
    int v3;
    S2 *v5;
    S2 *v6;
    int v10;
    int v11;
    S2 *v12;
    int v13;
    int v14;
    int v16;

    v0 = 0;
    v2 = fn_005272b0(0x18);
    v3 = 0;
    if (!v2) {
        goto L00419213;
    }
    v5 = fn_005272b0(0x18);
    v0 = 1;
    if (!v5) {
        goto L004191a8;
    }
    v6 = fn_005272b0(0x18);
    v0 = 3;
    if (!v6) {
        goto L0041914c;
    }
    v12 = fn_005272b0(0x54);
    v0 = 7;
    if (!v12) {
        goto L00419134;
    }
    v10 = v12->fn_00425590(this->f8, this->f2c, this->f30, 0, 0, 1, 1);
    goto L00419136;
L00419134:
    v10 = 0;
L00419136:
    v11 = v6->fn_0043f260(this, v10, 0);
    goto L0041914e;
L0041914c:
    v11 = 0;
L0041914e:
    v12 = fn_005272b0(0x38);
    v0 |= 8;
    if (!v12) {
        goto L00419190;
    }
    v13 = v12->fn_00418ae0(this->f8, this->f1c, this->f20);
    goto L00419192;
L00419190:
    v13 = 0;
L00419192:
    v14 = v5->fn_0043f260(this, v13, v11);
    goto L004191aa;
L004191a8:
    v14 = 0;
L004191aa:
    v3 = 0;
    v12 = fn_005272b0(0x54);
    v0 |= 0x10;
    if (!v12) {
        goto L004191eb;
    }
    v16 = v12->fn_00425590(this->f8, this->f24, this->f28, 0, 0, 1, 1);
    goto L004191ed;
L004191eb:
    v16 = 0;
L004191ed:
    v3 = 0;
    this->f10 = v2->fn_0043f260(this, v16, v14);
    return;
L00419213:
    this->f10 = 0;
}

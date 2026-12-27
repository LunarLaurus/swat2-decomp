// 0x0043d9b0 OPEN flags=/O2 size=138
// OPEN: DIFFERENT size differs: the object's function "?fn_0043d9b0@S1@@QAEHXZ" is 80 bytes, declared 138; DISTANCE order=23 size=58 slots=0 regs_local=1 regs_eval=0 bytes=58
// OPEN: tried: Reddington draft or search.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; S3 *f8; int unkc; int f10; int fn_0043d9b0(void); };
struct S2 { int fn_0043db20(S1 *, int); };
struct S3 { int unk0[72]; S4 *f120; };
struct S4 { int fn_00407b70(int); };
extern int g_00541d94;
extern int g_00541d9c;
S2 *fn_005272b0(int);

int S1::fn_0043d9b0(void)
{
    S2 *v0;
    int v1;

    this->f8->f120->fn_00407b70(0);
    ((int (__stdcall *)(int, int))g_00541d94)(0x19, 1);
    ((int (*)(void))g_00541d9c)();
    v0 = fn_005272b0(0x18);
    if (v0) {
        v1 = v0->fn_0043db20(this, 0);
        this->f10 = v1;
        return v1;
    }
    this->f10 = 0;
    return 0;
}

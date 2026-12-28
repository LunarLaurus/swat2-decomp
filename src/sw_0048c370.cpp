// 0x0048c370 OPEN flags=/O2 size=42
// OPEN: DIFFERENT size differs: the object's function "?fn_0048c370@S2@@QAEXHHHH@Z" is 80 bytes, declared 42 (if the 38 extra bytes are the file's own static init and exit code, declare behind=38 on the header line); DISTANCE order=26 size=38 slots=0 regs_local=0 regs_eval=0 bytes=35
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(int, int, int); };
struct S2 { void fn_0048c370(int, int, int, int); };

void S2::fn_0048c370(int p1, int p2, int p3, int p4)
{
    S1 *v0;

    if (p4) {
        v0 = (S1 *)((int)this + 0x74);
    } else {
        v0 = (S1 *)((int)this + 0x84);
    }
    v0->vf7(p1, p2, p3);
}

// 0x00406ac0 OPEN flags=/O2 /GX size=316
// OPEN: DIFFERENT byte 20 (address 0x00406ad4) differs; DISTANCE order=87 size=0 slots=0 regs_local=0 regs_eval=13 bytes=204
int fn_00406ac0(int p1, int p2)
{
    if ((unsigned int)p2 <= 15) {
        switch (p2) {
        case 0:
            break;
        case 1:
            return p1 >> 3;
        case 2:
            return (p1 >> 3) + (p1 >> 4);
        case 3:
            return p1 >> 2;
        case 4:
            return (p1 >> 2) + (p1 >> 4);
        case 5:
            return (p1 >> 2) + (p1 >> 3);
        case 6:
            return (p1 >> 2) + (p1 >> 3) + (p1 >> 4);
        case 7:
            return p1 >> 1;
        case 8:
            return (p1 >> 1) + (p1 >> 4);
        case 9:
            return (p1 >> 3) + (p1 >> 1);
        case 0xa:
            return (p1 >> 3) + (p1 >> 1) + (p1 >> 4);
        case 0xb:
            return (p1 >> 2) + (p1 >> 1);
        case 0xc:
            return (p1 >> 2) + (p1 >> 1) + (p1 >> 4);
        case 0xd:
            return (p1 >> 2) + (p1 >> 3) + (p1 >> 1);
        case 0xe:
            return (p1 >> 2) + (p1 >> 3) + (p1 >> 1) + (p1 >> 4);
        case 0xf:
            return p1;
        }
        return 0;
    }
    return p1;
}

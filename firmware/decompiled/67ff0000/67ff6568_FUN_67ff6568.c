// FUN_67ff6568 @ 0x67ff6568 (128 bytes)

byte FUN_67ff6568(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  byte in_r12;
  bool bVar3;
  
  uVar2 = 0;
  piVar1 = (int *)&DAT_202ae1a0;
  bVar3 = true;
  do {
    if (((uint)piVar1[0xb] < 0x18) && ((1 << (piVar1[0xb] & 0xffU) & 0xd00000U) != 0)) {
      if (*piVar1 == 0) {
        if (param_1 == -1) goto LAB_67ff9538;
      }
      else if (*(int *)(*piVar1 + 0x14274) == param_1) {
LAB_67ff9538:
        if (piVar1[0x13] == param_2) {
          in_r12 = FUN_6809be68();
          break;
        }
      }
    }
    bVar3 = uVar2 < 0x1f;
    uVar2 = uVar2 + 1;
    piVar1 = piVar1 + 0x16;
  } while (uVar2 != 0x20);
  return bVar3 & in_r12;
}


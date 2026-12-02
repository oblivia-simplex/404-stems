// FUN_67fb0186 @ 0x67fb0186 (154 bytes)

int FUN_67fb0186(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = *param_1;
  iVar2 = 0;
  if ((*(uint *)(iVar1 + 0x24) & 0xf000000) == 0) {
    *(uint *)(iVar1 + 0xc0) = *(uint *)(iVar1 + 0xc0) & 0xfffffeff;
    *(uint *)(iVar1 + 0xc0) = *(uint *)(iVar1 + 0xc0) | 2;
    FUN_67fa877c(5);
    iVar2 = FUN_67face76(param_1,25000);
    if (-1 < iVar2) {
      uVar3 = 0;
      do {
        *(uint *)(iVar1 + 0x2c) = *(uint *)(iVar1 + 0x2c) | 0x8000000;
        FUN_67fa877c(1);
        if ((*(uint *)(iVar1 + 0x24) & 0xfffffff) >> 0x18 == 0xf) {
          if (-1 < iVar2) {
            return iVar2;
          }
          goto LAB_67fb01ea;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < 100);
      iVar2 = -0x32;
    }
LAB_67fb01ea:
    *(uint *)(iVar1 + 0xc0) = *(uint *)(iVar1 + 0xc0) & 0xfffffffd;
    FUN_67fa877c(5);
    *(uint *)(iVar1 + 0x2c) = *(uint *)(iVar1 + 0x2c) | 0x8000000;
    FUN_67fa877c(1);
    FUN_67faced0(param_1,400);
  }
  return iVar2;
}


// FUN_67fc64b0 @ 0x67fc64b0 (144 bytes)

int FUN_67fc64b0(uint *param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  byte *local_1c;
  undefined4 uStack_18;
  byte local_14 [4];
  
  local_38 = 0x40;
  local_20 = 0x1020000;
  local_24 = 0;
  iVar1 = FUN_680a8780(param_1,&local_24);
  if (iVar1 == 0) {
    local_30 = 0x1090300;
    local_34 = 0;
    local_28 = 1;
    local_2c = (undefined1 *)&local_38;
    iVar1 = FUN_680a8780(param_1,&local_34);
    if (iVar1 == 0) {
      local_24 = 0;
      local_20 = 0x10c0200;
      local_1c = local_14;
      uStack_18 = 1;
      do {
        iVar1 = FUN_680a8780(param_1,&local_24);
        if (iVar1 != 0) goto LAB_67fc651c;
      } while ((local_14[0] & 1) != 0);
      iVar1 = 0;
LAB_67fc651c:
      *param_1 = *param_1 | 1;
      while ((*param_1 & 1) != 0) {
        bVar3 = (*param_1 & 1) == 0;
        uVar2 = 0;
        if (!bVar3) {
          uVar2 = *param_1;
        }
        if (bVar3 || (uVar2 & 1) == 0) {
          return iVar1;
        }
        if ((*param_1 & 1) == 0) {
          return iVar1;
        }
      }
    }
  }
  return iVar1;
}


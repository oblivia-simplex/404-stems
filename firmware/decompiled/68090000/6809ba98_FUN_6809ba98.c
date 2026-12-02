// FUN_6809ba98 @ 0x6809ba98 (142 bytes)

int FUN_6809ba98(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  byte *local_1c;
  undefined4 local_18;
  byte local_14 [4];
  
  local_20 = 0x1020000;
  local_24 = param_2;
  iVar1 = FUN_680a8780(param_1,&local_24);
  if (iVar1 == 0) {
    local_30 = 0x1040300;
    local_28 = 0x100;
    local_34 = param_2;
    uStack_2c = param_3;
    iVar1 = FUN_680a8780(param_1,&local_34);
    if (iVar1 == 0) {
      local_24 = 0;
      local_20 = 0x10c0200;
      local_1c = local_14;
      local_18 = 1;
      do {
        iVar1 = FUN_680a8780(param_1,&local_24);
        if (iVar1 != 0) goto LAB_6809bb04;
      } while ((local_14[0] & 1) != 0);
      iVar1 = 0;
LAB_6809bb04:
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


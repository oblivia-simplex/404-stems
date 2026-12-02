// FUN_67fb08f0 @ 0x67fb08f0 (248 bytes)

int FUN_67fb08f0(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined4 local_4c;
  int local_48;
  undefined1 auStack_44 [4];
  int local_40;
  undefined1 auStack_3c [8];
  int *local_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  bVar6 = (int)((uint)*(byte *)(param_2 + 0xc) << 0x1c) >> 0x1c != 1;
  uVar3 = (uint)bVar6;
  if (bVar6) {
    uVar2 = 0x40;
  }
  else {
    uVar2 = 4;
  }
  local_34 = param_1;
  iStack_30 = param_2;
  iStack_2c = param_3;
  iStack_28 = param_4;
  if (((param_3 == -1) || (iVar1 = FUN_67fa8738(&local_4c), -1 < iVar1)) &&
     (iVar1 = FUN_67fb0800(param_4,uVar3 + 2,param_3), -1 < iVar1)) {
    local_48 = 0;
    iVar4 = param_4 + uVar3 * 4;
    local_4c = 0;
    iVar5 = param_3;
    do {
      FUN_67fb085a(param_4,0);
      if ((*(int *)(iVar4 + 0x60) < *(int *)(param_4 + 0x5c)) &&
         (iVar1 = FUN_67fb10dc(param_4 + 0x44), iVar1 != 0)) {
        FUN_67fb0860(param_4,uVar3 + 2);
        *(int *)(iVar4 + 0x60) = *(int *)(iVar4 + 0x60) + 1;
        *(int *)(iVar1 + 8) = param_2;
        if (*(undefined4 **)(param_2 + 4) != (undefined4 *)0x0) {
          *(undefined4 *)(iVar1 + 0x10) = **(undefined4 **)(param_2 + 4);
        }
        *(int *)(param_2 + 4) = iVar1;
        *local_34 = iVar1;
        return 0;
      }
      FUN_67fb0860(param_4,0);
      if (param_3 != -1) {
        iVar1 = FUN_67fa8738(auStack_44);
        if (iVar1 < 0) goto LAB_67fb09dc;
        iVar5 = param_3 - (local_40 - local_48);
        if (iVar5 < 1) {
          iVar1 = -0x32;
          goto LAB_67fb09dc;
        }
      }
      iVar1 = FUN_67fa590c(*(undefined4 *)(param_4 + 0x54),uVar2,0x21,auStack_3c,iVar5);
    } while (-1 < iVar1);
    if (iVar1 == -0x34) {
      iVar1 = -0x42;
    }
LAB_67fb09dc:
    FUN_67fb0860(param_4,uVar3 + 2);
  }
  return iVar1;
}


// FUN_67fcce08 @ 0x67fcce08 (336 bytes)

ushort FUN_67fcce08(ushort *param_1,int param_2,int param_3,int param_4,int param_5,
                   undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  int local_2c;
  int local_28;
  
  if ((char)param_1[1] == '\0') {
    uVar2 = (uint)*param_1;
    uVar4 = uVar2;
    if (0x7f < uVar2) {
      uVar4 = 0x80;
    }
    if (uVar2 != 0) {
      uVar2 = 0;
      do {
        iVar3 = (uVar2 / 500) * -1000 + -0x7f442f90;
        local_28 = (int)*(short *)(iVar3 + uVar2 * 2);
        local_2c = (int)*(short *)(iVar3 + uVar2 * 2 + 1000);
        if (uVar2 < uVar4) {
          local_28 = (int)(uVar2 * local_28) / (int)uVar4;
          local_2c = (int)(uVar2 * local_2c) / (int)uVar4;
        }
        local_28 = local_28 + *(short *)(param_2 + uVar2 * 2);
        local_2c = local_2c + *(short *)(param_3 + uVar2 * 2);
        FUN_67fcfc40(param_6,local_30,local_34,&local_28,&local_2c,1,0);
        *(short *)(param_4 + uVar2 * 2) = local_30._0_2_;
        *(short *)(param_5 + uVar2 * 2) = local_34._0_2_;
        uVar2 = uVar2 + 1;
      } while (uVar2 < *param_1);
    }
  }
  else {
    iVar3 = 0;
    do {
      iVar1 = (uint)*param_1 + ((iVar3 + (uint)*param_1) / 500) * -500 + iVar3;
      local_28 = (int)*(short *)(iVar1 * 2 + -0x7f442f90) + (int)*(short *)(param_2 + iVar3 * 2);
      local_2c = (int)*(short *)(param_3 + iVar3 * 2) + (int)*(short *)(iVar1 * 2 + -0x7f442ba8);
      FUN_67fcfc40(param_6,local_30,local_34,&local_28,&local_2c,1,0);
      *(short *)(param_4 + iVar3 * 2) = local_30._0_2_;
      *(short *)(param_5 + iVar3 * 2) = local_34._0_2_;
      iVar3 = iVar3 + 1;
    } while (iVar3 != 500);
  }
  if ((char)param_1[1] != '\0') {
    return 500;
  }
  return *param_1;
}


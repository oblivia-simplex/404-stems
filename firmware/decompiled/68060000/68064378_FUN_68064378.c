// FUN_68064378 @ 0x68064378 (256 bytes)

int FUN_68064378(byte *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_40 [2];
  int local_38;
  int local_30 [3];
  
  local_40[0] = 0;
  iVar1 = FUN_68079a72(local_40);
  iVar2 = FUN_6806330e(param_1);
  iVar4 = 10;
  if (iVar2 == 0) {
    iVar2 = 10;
  }
  else {
    iVar2 = FUN_68060c84(param_1);
    if (iVar2 != 0) {
      local_38 = iVar2 + 0xaa090;
      FUN_680786c8();
      *(int *)(iVar2 + 0xaa06c) = iVar1;
      *(undefined4 *)(iVar2 + 0xaa070) = local_40[0];
      FUN_68079670(iVar2,local_30);
      if (local_30[0] == 0) {
        *(undefined4 *)(iVar2 + 0xaa070) = 0;
        FUN_68078700(local_38);
        iVar1 = *(int *)(param_1 + 8);
        iVar4 = 9;
      }
      else if ((((param_1 == (byte *)0x0) || (*(uint **)(param_1 + 8) == (uint *)0x0)) ||
               ((*param_1 & 1) == 0)) ||
              ((uVar3 = **(uint **)(param_1 + 8), (uVar3 & 1) == 0 || (-1 < (int)(uVar3 << 0x1e)))))
      {
        *(undefined4 *)(iVar2 + 0xaa070) = 0;
        FUN_68078700(local_38);
        iVar1 = *(int *)(param_1 + 8);
        iVar4 = 0x26;
      }
      else if (param_2 == 0) {
        *(undefined4 *)(iVar2 + 0xaa070) = 0;
        FUN_68078700(local_38);
        iVar1 = *(int *)(param_1 + 8);
      }
      else {
        iVar1 = FUN_6806311c(param_1);
        if (iVar1 == 0) {
          iVar1 = FUN_680633c0(*(int *)(param_1 + 8) + 0x58,param_2);
          if (iVar1 != 0) {
            *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x3c) + 0xaa06c) + 0x11e8) = iVar1;
            *(int *)(param_1 + 0x1c) = iVar1;
          }
          *(undefined4 *)(iVar2 + 0xaa070) = 0;
          FUN_68078700(local_38);
          return iVar1;
        }
        *(undefined4 *)(iVar2 + 0xaa070) = 0;
        FUN_68078700(local_38);
        iVar1 = *(int *)(param_1 + 8);
        iVar4 = 0x31;
      }
      *(int *)(*(int *)(*(int *)(iVar1 + 0x3c) + 0xaa06c) + 0x11e8) = iVar4;
      *(int *)(param_1 + 0x1c) = iVar4;
      return iVar4;
    }
    iVar2 = 0x26;
  }
  *(int *)(iVar1 + 0x11e8) = iVar2;
  return iVar2;
}


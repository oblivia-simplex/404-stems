// FUN_68064d96 @ 0x68064d96 (262 bytes)

undefined4 FUN_68064d96(byte *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 local_40 [2];
  int local_38;
  int local_30 [3];
  
  local_40[0] = 0;
  iVar1 = FUN_68079a72(local_40);
  iVar2 = FUN_6806330e(param_1);
  uVar4 = 10;
  if (iVar2 != 0) {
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
        uVar4 = 9;
LAB_68064e70:
        *(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x3c) + 0xaa06c) + 0x11e8) = uVar4;
        *(undefined4 *)(param_1 + 0x1c) = uVar4;
        return uVar4;
      }
      if ((((param_1 != (byte *)0x0) && (*(uint **)(param_1 + 8) != (uint *)0x0)) &&
          ((*param_1 & 1) != 0)) &&
         ((uVar3 = **(uint **)(param_1 + 8), (uVar3 & 1) != 0 && ((int)(uVar3 << 0x1e) < 0)))) {
        if (param_2 != (undefined4 *)0x0) {
          iVar1 = FUN_6806311c(param_1);
          if (iVar1 != 0) {
            *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x3c) + 0xaa06c) + 0x11e8) =
                 0x31;
            param_1[0x1c] = 0x31;
            param_1[0x1d] = 0;
            param_1[0x1e] = 0;
            param_1[0x1f] = 0;
            *(undefined4 *)(iVar2 + 0xaa070) = 0;
            FUN_68078700(local_38);
            return 0x31;
          }
          uVar4 = *(undefined4 *)(param_1 + 0x24);
          *param_2 = *(undefined4 *)(param_1 + 0x20);
          param_2[1] = uVar4;
          *(undefined4 *)(iVar2 + 0xaa070) = 0;
          FUN_68078700(local_38);
          return 0;
        }
        *(undefined4 *)(iVar2 + 0xaa070) = 0;
        FUN_68078700(local_38);
        iVar1 = *(int *)(param_1 + 8);
        uVar4 = 10;
        goto LAB_68064e70;
      }
      *(undefined4 *)(iVar2 + 0xaa070) = 0;
      FUN_68078700(local_38);
    }
    uVar4 = 0x26;
  }
  *(undefined4 *)(iVar1 + 0x11e8) = uVar4;
  return uVar4;
}


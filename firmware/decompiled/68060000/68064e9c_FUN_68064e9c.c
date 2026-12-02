// FUN_68064e9c @ 0x68064e9c (266 bytes)

undefined4 FUN_68064e9c(byte *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined4 auStack_40 [2];
  int iStack_38;
  int aiStack_2c [2];
  
  auStack_40[0] = 0;
  iVar1 = FUN_68079a72(auStack_40);
  iVar2 = FUN_6806330e(param_1);
  uVar4 = 10;
  if (iVar2 != 0) {
    iVar2 = FUN_68060c84(param_1);
    if (iVar2 != 0) {
      iStack_38 = iVar2 + 0xaa090;
      FUN_680786c8();
      *(int *)(iVar2 + 0xaa06c) = iVar1;
      *(undefined4 *)(iVar2 + 0xaa070) = auStack_40[0];
      FUN_68079670(iVar2,aiStack_2c);
      if (aiStack_2c[0] == 0) {
        *(undefined4 *)(iVar2 + 0xaa070) = 0;
        FUN_68078700(iStack_38);
        iVar1 = *(int *)(param_1 + 8);
        uVar4 = 9;
LAB_68064f76:
        *(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x3c) + 0xaa06c) + 0x11e8) = uVar4;
        *(undefined4 *)(param_1 + 0x1c) = uVar4;
        return uVar4;
      }
      if ((((param_1 != (byte *)0x0) && (*(uint **)(param_1 + 8) != (uint *)0x0)) &&
          ((*param_1 & 1) != 0)) &&
         ((uVar3 = **(uint **)(param_1 + 8), (uVar3 & 1) != 0 && ((int)(uVar3 << 0x1e) < 0)))) {
        if (param_2 != (uint *)0x0) {
          iVar1 = FUN_6806311c(param_1);
          if (iVar1 != 0) {
            *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x3c) + 0xaa06c) + 0x11e8) =
                 0x31;
            param_1[0x1c] = 0x31;
            param_1[0x1d] = 0;
            param_1[0x1e] = 0;
            param_1[0x1f] = 0;
            *(undefined4 *)(iVar2 + 0xaa070) = 0;
            FUN_68078700(iStack_38);
            return 0x31;
          }
          if (param_2[1] < *(uint *)(iVar2 + 0x54) ||
              *(uint *)(iVar2 + 0x54) - param_2[1] < (uint)(*param_2 <= *(uint *)(iVar2 + 0x50))) {
            FUN_680656c6(param_1,*(uint *)(iVar2 + 0x50) - *param_2);
            FUN_68060c94(param_1,extraout_r1,*param_2,param_2[1]);
            *(undefined4 *)(iVar2 + 0xaa070) = 0;
            FUN_68078700(iStack_38);
            return 0;
          }
        }
        *(undefined4 *)(iVar2 + 0xaa070) = 0;
        FUN_68078700(iStack_38);
        iVar1 = *(int *)(param_1 + 8);
        uVar4 = 10;
        goto LAB_68064f76;
      }
      *(undefined4 *)(iVar2 + 0xaa070) = 0;
      FUN_68078700(iStack_38);
    }
    uVar4 = 0x26;
  }
  *(undefined4 *)(iVar1 + 0x11e8) = uVar4;
  return uVar4;
}


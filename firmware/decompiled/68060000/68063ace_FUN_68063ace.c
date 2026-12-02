// FUN_68063ace @ 0x68063ace (240 bytes)

uint FUN_68063ace(byte *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_30;
  int iStack_2c;
  
  uStack_30 = 0;
  iStack_2c = param_4;
  iVar1 = FUN_68079a72(&uStack_30);
  iVar2 = FUN_6806330e(param_1);
  if (iVar2 == 0) {
    uVar4 = 10;
  }
  else {
    iVar2 = FUN_68060c84(param_1);
    if (iVar2 != 0) {
      iVar3 = iVar2 + 0xaa090;
      FUN_680786c8();
      *(int *)(iVar2 + 0xaa06c) = iVar1;
      *(undefined4 *)(iVar2 + 0xaa070) = uStack_30;
      FUN_68079670(iVar2,&iStack_2c);
      if (iStack_2c == 0) {
        *(undefined4 *)(iVar2 + 0xaa070) = 0;
        FUN_68078700(iVar3);
        *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x3c) + 0xaa06c) + 0x11e8) = 9;
        param_1[0x1c] = 9;
        param_1[0x1d] = 0;
        param_1[0x1e] = 0;
        param_1[0x1f] = 0;
        return 9;
      }
      if ((((param_1 != (byte *)0x0) && (*(uint **)(param_1 + 8) != (uint *)0x0)) &&
          ((*param_1 & 1) != 0)) &&
         ((uVar4 = **(uint **)(param_1 + 8), (uVar4 & 1) != 0 && ((int)(uVar4 << 0x1e) < 0)))) {
        iVar1 = FUN_6806311c(param_1);
        if (iVar1 != 0) {
          *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x3c) + 0xaa06c) + 0x11e8) =
               0x31;
          param_1[0x1c] = 0x31;
          param_1[0x1d] = 0;
          param_1[0x1e] = 0;
          param_1[0x1f] = 0;
          *(undefined4 *)(iVar2 + 0xaa070) = 0;
          FUN_68078700(iVar3);
          return 0x31;
        }
        uVar7 = *(uint *)(param_1 + 0x20);
        uVar4 = *(uint *)(param_1 + 0x24);
        uVar6 = *(uint *)(*(int *)(param_1 + 8) + 0x268);
        uVar5 = *(uint *)(*(int *)(param_1 + 8) + 0x26c);
        *(undefined4 *)(iVar2 + 0xaa070) = 0;
        FUN_68078700(iVar3,uVar5,uVar7 - uVar6);
        return (uint)(uVar5 < uVar4 || uVar4 - uVar5 < (uint)(uVar6 <= uVar7));
      }
      *(undefined4 *)(iVar2 + 0xaa070) = 0;
      FUN_68078700(iVar3);
    }
    uVar4 = 0x26;
  }
  *(uint *)(iVar1 + 0x11e8) = uVar4;
  return uVar4;
}


// FUN_68063556 @ 0x68063556 (180 bytes)

undefined4 FUN_68063556(byte *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uStack_30;
  int iStack_2c;
  
  uStack_30 = 0;
  iStack_2c = param_4;
  iVar1 = FUN_68079a72(&uStack_30);
  iVar2 = FUN_6806330e(param_1);
  if (iVar2 == 0) {
    *(undefined4 *)(iVar1 + 0x11e8) = 10;
  }
  else {
    iVar2 = FUN_68060c84(param_1);
    if (iVar2 == 0) {
      *(undefined4 *)(iVar1 + 0x11e8) = 0x26;
    }
    else {
      FUN_680786c8();
      *(int *)(iVar2 + 0xaa06c) = iVar1;
      *(undefined4 *)(iVar2 + 0xaa070) = uStack_30;
      FUN_68079670(iVar2,&iStack_2c);
      if (iStack_2c == 0) {
        *(undefined4 *)(iVar1 + 0x11e8) = 9;
      }
      else {
        if ((((param_1 != (byte *)0x0) && (*(uint **)(param_1 + 8) != (uint *)0x0)) &&
            ((*param_1 & 1) != 0)) &&
           ((uVar3 = **(uint **)(param_1 + 8), (uVar3 & 1) != 0 && ((int)(uVar3 << 0x1e) < 0)))) {
          uVar4 = *(undefined4 *)(param_1 + 0x1c);
          *(undefined4 *)(iVar2 + 0xaa070) = 0;
          FUN_68078700(iVar2 + 0xaa090);
          return uVar4;
        }
        *(undefined4 *)(iVar1 + 0x11e8) = 0x26;
      }
      *(undefined4 *)(iVar2 + 0xaa070) = 0;
      FUN_68078700(iVar2 + 0xaa090);
    }
  }
  return 0xffffffff;
}


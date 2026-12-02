// FUN_68064296 @ 0x68064296 (226 bytes)

int FUN_68064296(byte *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_28;
  int iStack_24;
  
  uStack_28 = 0;
  iStack_24 = param_4;
  iVar1 = FUN_68079a72(&uStack_28);
  iVar2 = FUN_6806330e(param_1);
  if ((iVar2 == 0) || (param_2 == 0)) {
    iVar2 = 10;
LAB_680642dc:
    *(int *)(iVar1 + 0x11e8) = iVar2;
    return iVar2;
  }
  iVar2 = FUN_68060c84(param_1);
  if (iVar2 == 0) {
    iVar2 = 9;
    goto LAB_680642dc;
  }
  if (((int)((uint)*(byte *)(iVar2 + 0xaa084) << 0x1b) < 0) &&
     ((*(byte *)(param_2 + 0x1c) & 1) != 0)) {
    iVar2 = 0x24;
    goto LAB_680642dc;
  }
  FUN_680786c8();
  *(int *)(iVar2 + 0xaa06c) = iVar1;
  *(undefined4 *)(iVar2 + 0xaa070) = uStack_28;
  FUN_68079670(iVar2,&iStack_24);
  if (iStack_24 == 0) {
    iVar1 = *(int *)(param_1 + 8);
    iVar4 = 9;
  }
  else {
    if ((((param_1 == (byte *)0x0) || (*(uint **)(param_1 + 8) == (uint *)0x0)) ||
        ((*param_1 & 1) == 0)) ||
       ((uVar3 = **(uint **)(param_1 + 8), (uVar3 & 1) == 0 || (-1 < (int)(uVar3 << 0x1e))))) {
      iVar4 = 0x26;
      *(undefined4 *)(iVar1 + 0x11e8) = 0x26;
      goto LAB_6806435a;
    }
    iVar1 = FUN_6806311c(param_1);
    if (iVar1 == 1) {
      iVar1 = *(int *)(param_1 + 8);
      iVar4 = 0x31;
    }
    else {
      iVar4 = FUN_68062296(iVar2,param_1,param_2);
      if (iVar4 == 0) goto LAB_6806435a;
      iVar1 = *(int *)(param_1 + 8);
    }
  }
  *(int *)(*(int *)(*(int *)(iVar1 + 0x3c) + 0xaa06c) + 0x11e8) = iVar4;
  *(int *)(param_1 + 0x1c) = iVar4;
LAB_6806435a:
  *(undefined4 *)(iVar2 + 0xaa070) = 0;
  FUN_68078700(iVar2 + 0xaa090);
  return iVar4;
}


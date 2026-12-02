// FUN_68064acc @ 0x68064acc (266 bytes)

int FUN_68064acc(byte *param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_28;
  int iStack_24;
  
  uStack_28 = 0;
  iStack_24 = param_4;
  iVar1 = FUN_68079a72(&uStack_28);
  iVar2 = FUN_6806330e(param_1);
  iVar4 = 10;
  if (iVar2 == 0) {
LAB_68064b58:
    *(int *)(iVar1 + 0x11e8) = iVar4;
    return iVar4;
  }
  uVar5 = FUN_68060c84(param_1);
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  iVar2 = (int)uVar5;
  if ((((iVar2 == 0) || ((param_2 & 7) == 0)) ||
      (((param_2 & 1) != 0 && ((int)(param_2 << 0x1e) < 0)))) ||
     (((param_2 & 3) != 0 && ((int)(param_2 << 0x1d) < 0)))) goto LAB_68064b58;
  iVar4 = iVar2 + 0xaa090;
  FUN_680786c8();
  *(int *)(iVar2 + 0xaa06c) = iVar1;
  *(undefined4 *)(iVar2 + 0xaa070) = uStack_28;
  FUN_68079670(iVar2,&iStack_24);
  if (iStack_24 == 0) {
    *(undefined4 *)(iVar2 + 0xaa070) = 0;
    FUN_68078700(iVar4);
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x3c) + 0xaa06c) + 0x11e8) = 9;
    param_1[0x1c] = 9;
    param_1[0x1d] = 0;
    param_1[0x1e] = 0;
    param_1[0x1f] = 0;
    return 9;
  }
  if ((((param_1 == (byte *)0x0) || (*(uint **)(param_1 + 8) == (uint *)0x0)) ||
      ((*param_1 & 1) == 0)) ||
     ((uVar3 = **(uint **)(param_1 + 8), (uVar3 & 1) == 0 || (-1 < (int)(uVar3 << 0x1e))))) {
    *(undefined4 *)(iVar2 + 0xaa070) = 0;
    FUN_68078700(iVar4);
    iVar4 = 0x26;
    goto LAB_68064b58;
  }
  if (((int)(param_2 << 0x1d) < 0) || (iVar1 = FUN_6806311c(param_1), iVar1 == 0)) {
    iVar1 = FUN_68062c48(param_1,param_2);
    if (iVar1 == 0) goto LAB_68064bc8;
    *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x3c) + 0xaa06c) + 0x11e8) = iVar1;
  }
  else {
    iVar1 = 0x31;
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x3c) + 0xaa06c) + 0x11e8) = 0x31;
  }
  *(int *)(param_1 + 0x1c) = iVar1;
LAB_68064bc8:
  *(undefined4 *)(iVar2 + 0xaa070) = 0;
  FUN_68078700(iVar4);
  return iVar1;
}


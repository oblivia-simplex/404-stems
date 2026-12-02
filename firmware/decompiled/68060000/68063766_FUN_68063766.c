// FUN_68063766 @ 0x68063766 (182 bytes)

int FUN_68063766(byte *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_28;
  int local_24;
  
  local_28 = 0;
  local_24 = param_4;
  iVar1 = FUN_68079a72(&local_28);
  iVar2 = FUN_6806330e(param_1);
  if ((iVar2 == 0) || (iVar2 = FUN_68060c84(param_1), iVar2 == 0)) {
    iVar4 = 10;
  }
  else {
    FUN_680786c8();
    *(int *)(iVar2 + 0xaa06c) = iVar1;
    *(undefined4 *)(iVar2 + 0xaa070) = local_28;
    *(undefined2 *)(iVar2 + 0xaa0b0) = 3;
    *(uint *)(iVar2 + 0xaa088) = *(uint *)(iVar2 + 0xaa088) & 0xffffbfff;
    FUN_68079670(iVar2,&local_24);
    if (local_24 == 0) {
      iVar4 = 9;
    }
    else if ((((param_1 == (byte *)0x0) || (*(uint **)(param_1 + 8) == (uint *)0x0)) ||
             ((*param_1 & 1) == 0)) ||
            ((uVar3 = **(uint **)(param_1 + 8), (uVar3 & 1) == 0 || (-1 < (int)(uVar3 << 0x1e))))) {
      iVar4 = 0x26;
    }
    else {
      *(byte **)(iVar2 + 0xaa068) = param_1;
      iVar4 = FUN_68061d0c(iVar2,param_1,param_2);
      *(undefined4 *)(iVar2 + 0xaa068) = 0;
    }
    if ((int)((uint)*(ushort *)(iVar2 + 0xaa088) << 0x11) < 0) {
      iVar4 = 0x11;
    }
    *(undefined4 *)(iVar2 + 0xaa070) = 0;
    *(int *)(iVar2 + 0xaa0b4) = iVar4;
    FUN_68078700(iVar2 + 0xaa090);
    if (iVar4 == 0) {
      return 0;
    }
    *(int *)(param_1 + 0x1c) = iVar4;
  }
  *(int *)(iVar1 + 0x11e8) = iVar4;
  return iVar4;
}


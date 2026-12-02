// FUN_68071136 @ 0x68071136 (196 bytes)

int FUN_68071136(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_28;
  
  local_28 = 0;
  iVar1 = FUN_68079a72(&local_28);
  if (param_1 != 0) {
    iVar2 = FUN_6806aa74();
    if (iVar2 == 0) {
      iVar2 = 9;
      goto LAB_680711c0;
    }
    if (param_2 != 0) {
      if (((int)((uint)*(byte *)(iVar2 + 0xaa084) << 0x1b) < 0) &&
         (iVar3 = FUN_6807b7d8(param_1), iVar3 == 1)) {
        iVar2 = 0x24;
        goto LAB_680711c0;
      }
      FUN_680786c8();
      *(int *)(iVar2 + 0xaa06c) = iVar1;
      *(undefined4 *)(iVar2 + 0xaa070) = local_28;
      *(undefined2 *)(iVar2 + 0xaa0b0) = 0xe;
      iVar3 = FUN_680793c4(iVar2);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar2 + 0xaa070) = 0;
        FUN_68078700(iVar2 + 0xaa090);
        *(int *)(iVar1 + 0x11e8) = iVar3;
        return iVar3;
      }
      iVar3 = FUN_68079fc6(iVar2);
      if (iVar3 == 0) {
        iVar3 = FUN_68073298(iVar2,param_1,param_2);
        if (iVar3 == 0) goto LAB_680711ec;
      }
      else {
        iVar3 = 0x31;
      }
      *(int *)(iVar1 + 0x11e8) = iVar3;
LAB_680711ec:
      *(undefined4 *)(iVar2 + 0xaa070) = 0;
      FUN_68078700(iVar2 + 0xaa090);
      return iVar3;
    }
  }
  iVar2 = 10;
LAB_680711c0:
  *(int *)(iVar1 + 0x11e8) = iVar2;
  return iVar2;
}


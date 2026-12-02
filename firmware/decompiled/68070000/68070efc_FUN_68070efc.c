// FUN_68070efc @ 0x68070efc (146 bytes)

int FUN_68070efc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_20;
  
  uStack_20 = 0;
  iVar1 = FUN_68079a72(&uStack_20);
  iVar2 = 10;
  if ((param_1 != 0) && (iVar3 = *(int *)(param_1 + 8), iVar3 != 0)) {
    if ((-1 < (int)((uint)*(byte *)(iVar3 + 0xaa084) << 0x1b)) ||
       ((*(byte *)(param_1 + 0x1c) & 1) == 0)) {
      FUN_680786c8();
      *(int *)(iVar3 + 0xaa06c) = iVar1;
      *(undefined4 *)(iVar3 + 0xaa070) = uStack_20;
      iVar2 = FUN_680793c4(iVar3);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar3 + 0xaa070) = 0;
        FUN_68078700(iVar3 + 0xaa090);
        *(int *)(iVar1 + 0x11e8) = iVar2;
        return iVar2;
      }
      iVar2 = FUN_6806ffda(param_1,0);
      if (iVar2 != 0) {
        *(int *)(iVar1 + 0x11e8) = iVar2;
      }
      *(undefined4 *)(iVar3 + 0xaa070) = 0;
      FUN_68078700(iVar3 + 0xaa090);
      return iVar2;
    }
    iVar2 = 0x24;
  }
  *(int *)(iVar1 + 0x11e8) = iVar2;
  return iVar2;
}


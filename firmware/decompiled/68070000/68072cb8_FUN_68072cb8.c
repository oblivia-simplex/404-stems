// FUN_68072cb8 @ 0x68072cb8 (178 bytes)

int FUN_68072cb8(byte *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_28;
  int local_24;
  
  local_28 = 0;
  local_24 = param_4;
  iVar1 = FUN_68079a72(&local_28);
  if (param_1 != (byte *)0x0) {
    iVar2 = FUN_68070d44(param_1);
    if (iVar2 == 0) {
      iVar2 = 0x26;
      goto LAB_68072d5c;
    }
    if (((param_2 == 10) || (param_2 == 0xc)) && (iVar3 = FUN_68072e3e(param_1), iVar3 != 0)) {
      FUN_680786c8();
      *(int *)(iVar3 + 0xaa06c) = iVar1;
      *(undefined4 *)(iVar3 + 0xaa070) = local_28;
      FUN_68079670(iVar3,&local_24);
      if (local_24 == 0) {
        iVar2 = 9;
      }
      else if (((*(byte **)(param_1 + 4) == (byte *)0x0) || ((*param_1 & 1) == 0)) ||
              ((~**(byte **)(param_1 + 4) & 3) != 0)) {
        iVar2 = 0x26;
      }
      else if (param_2 << 0x1d < 0) {
        iVar2 = FUN_6806f1e6(iVar3,param_1,0);
      }
      else {
        iVar2 = FUN_68070ad6(iVar3,param_1,param_2);
      }
      *(undefined4 *)(iVar3 + 0xaa070) = 0;
      FUN_68078700(iVar3 + 0xaa090);
      if (iVar2 == 0) {
        return 0;
      }
      goto LAB_68072d5c;
    }
  }
  iVar2 = 10;
LAB_68072d5c:
  *(int *)(iVar1 + 0x11e8) = iVar2;
  return iVar2;
}


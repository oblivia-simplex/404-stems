// FUN_6807131a @ 0x6807131a (158 bytes)

int FUN_6807131a(byte *param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_28;
  int local_24;
  
  local_28 = param_3;
  local_24 = param_4;
  iVar1 = FUN_68079a72(&local_28);
  iVar2 = FUN_68070d44(param_1);
  if (((iVar2 == 0) || (param_2 == (undefined4 *)0x0)) ||
     (iVar2 = FUN_68072e3e(param_1), iVar2 == 0)) {
    iVar3 = 10;
  }
  else {
    FUN_680786c8();
    *(int *)(iVar2 + 0xaa06c) = iVar1;
    *(undefined4 *)(iVar2 + 0xaa070) = local_28;
    *(undefined2 *)(iVar2 + 0xaa0b0) = 0x68;
    FUN_68079670(iVar2,&local_24);
    if (local_24 == 0) {
      iVar3 = 9;
    }
    else if (((param_1 == (byte *)0x0) || (*(byte **)(param_1 + 4) == (byte *)0x0)) ||
            (((*param_1 & 1) == 0 || ((~**(byte **)(param_1 + 4) & 3) != 0)))) {
      iVar3 = 0x26;
    }
    else {
      iVar3 = FUN_6806e0d4(param_1);
      if (iVar3 == 0) {
        iVar3 = 0;
        *param_2 = *(undefined4 *)(param_1 + 0x14);
      }
      else {
        iVar3 = 0x31;
      }
    }
    *(undefined4 *)(iVar2 + 0xaa070) = 0;
    FUN_68078700(iVar2 + 0xaa090);
    if (iVar3 == 0) {
      return 0;
    }
  }
  *(int *)(iVar1 + 0x11e8) = iVar3;
  return iVar3;
}


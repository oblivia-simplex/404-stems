// FUN_680716ca @ 0x680716ca (232 bytes)

int FUN_680716ca(byte *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_28;
  int iStack_24;
  
  iStack_28 = param_3;
  iStack_24 = param_4;
  iVar1 = FUN_68079a72(&iStack_28);
  iVar2 = FUN_68070d44(param_1);
  if ((((iVar2 == 0) || (param_2 == 0)) || (iVar2 = FUN_6807b8e2(param_2,0x68071614), iVar2 == 0))
     || (((iVar2 = FUN_6807b8e2(param_2,0x68071618), iVar2 == 0 || (param_3 == 0)) ||
         (iVar2 = FUN_68072e3e(param_1), iVar2 == 0)))) {
    iVar3 = 10;
  }
  else if (((int)((uint)*(byte *)(iVar2 + 0xaa084) << 0x1b) < 0) &&
          (iVar3 = FUN_6807b7d8(param_2), iVar3 == 1)) {
    iVar3 = 0x24;
  }
  else {
    FUN_680786c8();
    *(int *)(iVar2 + 0xaa06c) = iVar1;
    *(int *)(iVar2 + 0xaa070) = iStack_28;
    *(undefined2 *)(iVar2 + 0xaa0b0) = 0xaa;
    FUN_68079670(iVar2,&iStack_24);
    if (iStack_24 == 0) {
      iVar3 = 9;
    }
    else if ((((param_1 == (byte *)0x0) || (*(byte **)(param_1 + 4) == (byte *)0x0)) ||
             ((*param_1 & 1) == 0)) || ((~**(byte **)(param_1 + 4) & 3) != 0)) {
      iVar3 = 0x26;
    }
    else {
      iVar3 = FUN_6806e0d4(param_1);
      if (iVar3 == 0) {
        iVar3 = FUN_6807310a(param_1,param_2,param_3);
        if (iVar3 == 0) {
          *(int *)(iVar2 + 0xaa034) = *(int *)(iVar2 + 0xaa034) + 1;
        }
        else {
          *(int *)(iVar1 + 0x11e8) = iVar3;
        }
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


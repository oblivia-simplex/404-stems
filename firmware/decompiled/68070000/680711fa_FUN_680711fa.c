// FUN_680711fa @ 0x680711fa (288 bytes)

int FUN_680711fa(byte *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_4a4;
  undefined1 auStack_4a0 [1144];
  int iStack_28;
  undefined1 auStack_24 [4];
  
  iVar1 = FUN_68079a72(&uStack_4a4);
  iVar2 = FUN_68070d44(param_1);
  if ((((iVar2 == 0) || (param_2 == 0)) || (iVar2 = FUN_6807b8e2(param_2,0x68071614), iVar2 == 0))
     || (((iVar2 = FUN_6807b8e2(param_2,0x68071618), iVar2 == 0 || (param_3 == 0)) ||
         (iVar2 = FUN_68072e3e(param_1), iVar2 == 0)))) {
    iVar3 = 10;
    goto LAB_68071308;
  }
  if (((int)((uint)*(byte *)(iVar2 + 0xaa084) << 0x1b) < 0) &&
     (iVar3 = FUN_6807b7d8(param_2), iVar3 == 1)) {
    iVar3 = 0x24;
    goto LAB_68071308;
  }
  FUN_680786c8();
  *(int *)(iVar2 + 0xaa06c) = iVar1;
  *(undefined4 *)(iVar2 + 0xaa070) = uStack_4a4;
  *(undefined2 *)(iVar2 + 0xaa0b0) = 0x67;
  FUN_68079670(iVar2,&iStack_28);
  if (iStack_28 == 0) {
    iVar3 = 9;
  }
  else if ((((param_1 == (byte *)0x0) || (*(byte **)(param_1 + 4) == (byte *)0x0)) ||
           ((*param_1 & 1) == 0)) || ((~**(byte **)(param_1 + 4) & 3) != 0)) {
    iVar3 = 0x26;
  }
  else {
    iVar3 = FUN_6806e0d4(param_1);
    if (iVar3 == 0) {
      iVar4 = *(int *)(param_1 + 0x14);
      if (iVar4 < 0) {
        iVar4 = 0;
      }
      iVar3 = FUN_6806f148(auStack_4a0,auStack_24,param_1,iVar4,param_2);
      if (iVar3 == 3) {
        if (iVar4 == 0) goto LAB_680712f8;
        iVar3 = FUN_6806f148(auStack_4a0,auStack_24,param_1,0,param_2);
      }
      if (iVar3 == 0) {
        iVar3 = FUN_680633c0(auStack_4a0,param_3);
      }
    }
    else {
      iVar3 = 0x31;
    }
  }
LAB_680712f8:
  *(undefined4 *)(iVar2 + 0xaa070) = 0;
  FUN_68078700(iVar2 + 0xaa090);
  if (iVar3 == 0) {
    return 0;
  }
LAB_68071308:
  *(int *)(iVar1 + 0x11e8) = iVar3;
  return iVar3;
}


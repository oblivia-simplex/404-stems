// FUN_68071f1e @ 0x68071f1e (186 bytes)

int FUN_68071f1e(byte *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_28;
  int iStack_24;
  
  uStack_28 = 0;
  iStack_24 = param_4;
  iVar1 = FUN_68079a72(&uStack_28);
  iVar2 = FUN_68070d44(param_1);
  iVar4 = 10;
  if ((iVar2 == 0) || (iVar2 = FUN_68072e3e(param_1), iVar2 == 0)) {
LAB_68071f8c:
    *(int *)(iVar1 + 0x11e8) = iVar4;
    return iVar4;
  }
  iVar4 = iVar2 + 0xaa090;
  FUN_680786c8();
  *(int *)(iVar2 + 0xaa06c) = iVar1;
  *(undefined4 *)(iVar2 + 0xaa070) = uStack_28;
  FUN_68079670(iVar2,&iStack_24);
  if (iStack_24 == 0) {
    *(undefined4 *)(iVar2 + 0xaa070) = 0;
    FUN_68078700(iVar4);
    iVar4 = 9;
    goto LAB_68071f8c;
  }
  if ((((param_1 == (byte *)0x0) || (*(byte **)(param_1 + 4) == (byte *)0x0)) ||
      ((*param_1 & 1) == 0)) || ((~**(byte **)(param_1 + 4) & 3) != 0)) {
    *(undefined4 *)(iVar2 + 0xaa070) = 0;
    FUN_68078700(iVar4);
    iVar4 = 0x26;
    goto LAB_68071f8c;
  }
  iVar3 = FUN_6806e0d4(param_1);
  if (iVar3 == 0) {
    iVar3 = FUN_6807985c(iVar2,*(int *)(param_1 + 4) + 0x58);
    if (iVar3 == 0) goto LAB_680719e8;
  }
  else {
    iVar3 = 0x31;
  }
  *(int *)(iVar1 + 0x11e8) = iVar3;
LAB_680719e8:
  *(undefined4 *)(iVar2 + 0xaa070) = 0;
  FUN_68078700(iVar4);
  return iVar3;
}


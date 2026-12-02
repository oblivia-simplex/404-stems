// FUN_6813e838 @ 0x6813e838 (274 bytes)

void FUN_6813e838(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint in_fpscr;
  double dVar6;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  
  uVar2 = FUN_68088648(param_2,1);
  uVar3 = FUN_68088648(param_2,2);
  uVar4 = FUN_68088648(param_2,3);
  *(undefined4 *)(param_1 + 0x9c) = uVar4;
  uVar4 = FUN_68088648(param_2,4);
  *(undefined4 *)(param_1 + 0xa0) = uVar4;
  uVar4 = FUN_68088648(param_2,5);
  *(undefined4 *)(param_1 + 0x2dc) = uVar4;
  *(undefined4 *)(param_1 + 0x2cc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2d0) = 0;
  FUN_68084bd8(param_1,uVar2,uVar3);
  FUN_68084c18(param_1,*(undefined4 *)(param_1 + 0x9c),*(undefined4 *)(param_1 + 0xa0));
  uStack_1c = 0x6f0002;
  uStack_18 = (undefined2)*(undefined4 *)(param_1 + 0x2dc);
  iVar5 = FUN_6809f890(0x82e02518,&uStack_1c);
  *(int *)(param_1 + 0x2e0) = iVar5;
  *(int *)(param_1 + 0x2d4) = iVar5 / 2;
  uStack_1c = 0x760002;
  uStack_18 = (undefined2)*(undefined4 *)(param_1 + 0x2dc);
  uVar2 = FUN_6809f890(0x82e02518,&uStack_1c);
  *(undefined4 *)(param_1 + 0x2e4) = uVar2;
  uStack_1c = 0x770002;
  uStack_18 = (undefined2)*(undefined4 *)(param_1 + 0x2dc);
  cVar1 = FUN_6809f890(0x82e02518,&uStack_1c);
  *(char *)(param_1 + 0x2e8) = cVar1;
  if (cVar1 == '\0') {
    iVar5 = (*(int *)(param_1 + 0x2e0) * 15000) / 10000;
  }
  else {
    dVar6 = (double)VectorSignedToFloat(*(int *)(param_1 + 0x2e0),(byte)(in_fpscr >> 0x16) & 3);
    iVar5 = VectorFloatToSigned(dVar6 * dRam6813e950,3);
  }
  *(int *)(param_1 + 0x2d8) = iVar5;
  FUN_68084c58(param_1,0x32);
  return;
}


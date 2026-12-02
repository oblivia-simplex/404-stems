// FUN_68087958 @ 0x68087958 (226 bytes)

int FUN_68087958(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr8;
  float fVar4;
  float fVar5;
  float fVar6;
  
  FUN_680a8190(&DAT_82dffc88,0x49,0);
  iVar1 = FUN_6809f938();
  iVar2 = FUN_6809ef98(0x82e01144,0x36,0);
  uVar3 = FUN_6809ef98(0x82e01144,0x1b,0);
  if (iVar2 == 2) {
    iVar2 = FUN_6809f928();
    if (iVar2 != 0) goto LAB_680879aa;
  }
  else if (iVar2 != 3) {
    iVar2 = FUN_6809f928();
    if (iVar2 == 0) goto LAB_680879c2;
LAB_680879aa:
    uVar3 = FUN_6809b920();
    goto LAB_680879c2;
  }
  uVar3 = FUN_680a8190(&DAT_82dffc88,0x37,0);
LAB_680879c2:
  iVar2 = FUN_6809ef98(0x82e01144,0x24,0);
  if (iVar2 != 6) {
    fVar4 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = (float)VectorSignedToFloat(iVar1 * 0x2bf200,(byte)(in_fpscr >> 0x16) & 3);
    fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(&DAT_68087a40 + iVar2 * 4),
                                       (byte)(in_fpscr >> 0x16) & 3);
    coprocessor_function2(10,0xb,2,in_cr0,in_cr8,in_cr0);
    fVar6 = (fVar5 / (fVar4 / DAT_68087a3c)) * fVar6;
    fVar4 = (float)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
    return (int)((fVar6 + fVar6) * fVar4);
  }
  return -100000;
}


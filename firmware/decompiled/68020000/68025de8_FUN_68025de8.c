// FUN_68025de8 @ 0x68025de8 (316 bytes)

undefined4 FUN_68025de8(short *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*param_1 == 2) {
    if (piRam80cfd3dc == (int *)0x0) {
      piRam80cfd3dc = (int *)0x0;
      return 0;
    }
    uVar3 = (**(code **)(*piRam80cfd3dc + 8))(piRam80cfd3dc,param_1);
    if (piRam80cfd3dc != (int *)0x0) {
      (**(code **)(*piRam80cfd3dc + 4))(piRam80cfd3dc);
    }
    piRam80cfd3dc = (int *)0x0;
    return uVar3;
  }
  if (*param_1 != 1) {
    if (piRam80cfd3dc == (int *)0x0) {
      return 0;
    }
                    /* WARNING: Could not recover jumptable at 0x68025f10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*piRam80cfd3dc + 8))(piRam80cfd3dc,param_1);
    return uVar3;
  }
  piVar2 = (int *)FUN_6809e5d4(0x1b08);
  thunk_EXT_FUN_0000f89e(piVar2,0x1b08);
  FUN_68093c90(piVar2);
  *piVar2 = -0x7fde2348;
  piVar2[0xe] = -0x7fde21d8;
  piVar2[0x69b] = -0x7fde21ac;
  piVar2[0x68e] = -0x7fde21bc;
  *(undefined1 *)(piVar2 + 0x69c) = 0;
  iVar4 = iRam801aa84c;
  piVar2[0x6a8] = iRam801aa848;
  piVar2[0x6b1] = iRam801aa86c;
  iVar1 = iRam801aa850;
  piVar2[0x6a9] = iVar4;
  iVar4 = iRam801aa854;
  piVar2[0x6aa] = iVar1;
  iVar1 = iRam801aa858;
  piVar2[0x6ab] = iVar4;
  iVar4 = iRam801aa85c;
  piVar2[0x6ac] = iVar1;
  iVar1 = iRam801aa860;
  piVar2[0x6ad] = iVar4;
  iVar4 = iRam801aa864;
  piVar2[0x6ae] = iVar1;
  iVar1 = iRam801aa868;
  piVar2[0x6af] = iVar4;
  piVar2[0x6b0] = iVar1;
  piVar2[0x6bc] = 0;
  piVar2[0x6bd] = 0;
  piVar2[0x6b2] = iRam801ab310;
  piVar2[0x6bb] = iRam801ab334;
  piVar2[0x6b3] = iRam801ab314;
  piVar2[0x6b4] = iRam801ab318;
  piVar2[0x6b5] = iRam801ab31c;
  piVar2[0x6b6] = iRam801ab320;
  piVar2[0x6b7] = iRam801ab324;
  piVar2[0x6b8] = iRam801ab328;
  piVar2[0x6b9] = iRam801ab32c;
  piVar2[0x6ba] = iRam801ab330;
  piRam80cfd3dc = piVar2;
  switch(*param_1) {
  case 1:
    FUN_68094b88(piVar2 + 5,0,0,0x7f,0x3f);
    uVar3 = FUN_6809e5d4(0xb4);
    iVar4 = FUN_68148df8(uVar3,piVar2 + 5,0);
    piVar2[0xd] = iVar4;
    FUN_68088140(iVar4,piVar2 + 3);
    piVar2[9] = 0x34;
    piVar2[10] = 0x14;
    piVar2[0xb] = 0x79;
    piVar2[0xc] = 0x20;
    piVar2[1] = 0;
    (**(code **)(*piVar2 + 0x10))(piVar2);
    (**(code **)(*piVar2 + 0x40))(piVar2);
    *(undefined1 *)(piVar2 + 2) = 1;
    return 0;
  default:
    return 0;
  }
}


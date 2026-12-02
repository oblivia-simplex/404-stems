// FUN_6820b242 @ 0x6820b242 (100 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_6820b242(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint unaff_r5;
  uint uVar4;
  
  *(char *)((unaff_r5 >> 2) + 0xc) = (char)param_3 + '\x04';
  uVar4 = param_3 + 8U >> 2;
  software_bkpt(0x5a);
  iVar2 = uVar4 - (param_2 - param_1);
  iVar3 = uVar4 * 0x80;
  uVar1 = *(undefined2 *)(uVar4 + iVar2);
  *(short *)(iVar3 + 8) = (short)iVar3;
  *(char *)((iVar3 - iVar2) + 8) = (char)uVar1 + '\x19';
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


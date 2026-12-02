// FUN_682279fc @ 0x682279fc (80 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_682279fc(undefined4 param_1,int param_2,undefined4 param_3,undefined2 *param_4)

{
  undefined4 uVar1;
  uint unaff_r6;
  int unaff_r7;
  uint uVar2;
  int unaff_r9;
  int iVar3;
  int unaff_pc;
  undefined4 in_cr14;
  undefined4 in_cr15;
  
  uVar1 = _DAT_6822826c;
  coprocessor_load(0xf,in_cr15,unaff_r9 + -0x14);
  uVar2 = unaff_r6 >> 1;
  iVar3 = coprocessor_movefromRt(0,0,7,in_cr14,in_cr15);
  if (uVar2 != 0) {
    *(short *)(uVar2 + 0x3e) = (short)uVar2;
    *(int *)(iVar3 + 0x3fc) = param_2;
    software_bkpt(0xff);
    *(char *)(param_4 + 6) = (char)((uint)uVar1 >> 0x18);
    *(int *)(iVar3 + 0x150) = (unaff_r7 >> 3) - param_2;
    coprocessor_storelong(0xc,in_cr15,unaff_pc + -0x24);
    *param_4 = (short)param_4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


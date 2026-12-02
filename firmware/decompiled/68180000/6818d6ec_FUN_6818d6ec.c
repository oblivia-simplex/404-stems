// FUN_6818d6ec @ 0x6818d6ec (52 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_6818d6ec(undefined4 param_1,int param_2,undefined1 param_3)

{
  code *pcVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char in_CY;
  
  software_bkpt(0xba);
  iVar4 = *(int *)(param_2 + 8);
  iVar5 = *(int *)(param_2 + 0xc);
  if (in_CY != '\0') {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xd9,0x6818d6f4);
    (*pcVar1)();
  }
  *(undefined1 *)(iVar4 + 0x11) = param_3;
  bVar2 = *(byte *)(iVar4 + 1);
  uVar3 = (uint)*(byte *)(iVar5 + 0x15);
  *(byte *)(bVar2 + 0x11) = bVar2;
  *(uint *)(*(int *)(uVar3 + 0x14) + 0x24) = uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


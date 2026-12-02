// FUN_681ee908 @ 0x681ee908 (112 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681ee908(int param_1,undefined4 param_2,undefined2 *param_3,uint param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  uint unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  
  *param_3 = (short)unaff_r5;
  puVar3 = (undefined2 *)(param_1 + -0x99);
  uVar1 = (undefined2)unaff_r7;
  *puVar3 = uVar1;
  uVar2 = SUB42(puVar3,0);
  *(undefined2 *)(unaff_r5 >> 0x20) = uVar2;
  *(undefined2 *)((int)unaff_r6 >> 0x20) = uVar2;
  *(undefined2 *)(unaff_r7 >> 0x1b) = uVar2;
  *(undefined2 *)((uint)puVar3 >> 0x1e) = uVar2;
  *(undefined2 *)((int)param_3 >> 2) = uVar2;
  *(undefined2 *)(unaff_r6 >> 0x1e) = uVar2;
  *(undefined2 *)(unaff_r4 >> 0x1d) = uVar2;
  *(undefined2 *)((uint)param_3 >> 0x1e) = uVar2;
  *puVar3 = uVar1;
  *puVar3 = uVar1;
  *puVar3 = uVar1;
  *puVar3 = uVar1;
  _MasterStackPointer = uVar2;
  *(undefined2 *)((int)param_4 >> 3) = uVar2;
  *(undefined2 *)(unaff_r5 + 0xe1U >> 0x1d) = uVar2;
  *(undefined2 *)(unaff_r6 + 0x8b >> 0x1d) = uVar2;
  *(undefined2 *)(unaff_r7 >> 0x1d) = uVar2;
  *(undefined2 *)(param_4 >> 0x1b) = uVar2;
  *(undefined2 *)((int)param_4 >> 2) = uVar2;
  *(undefined2 *)(unaff_r5 + 0xe1U >> 0x1b) = uVar2;
  *puVar3 = uVar1;
  *puVar3 = uVar1;
  *puVar3 = uVar1;
  *puVar3 = uVar1;
  *(undefined2 *)(param_1 + -0x12a) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


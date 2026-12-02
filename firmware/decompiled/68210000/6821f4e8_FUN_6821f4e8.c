// FUN_6821f4e8 @ 0x6821f4e8 (30 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_6821f4e8(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined1 *puVar2;
  char in_CY;
  undefined8 unaff_d12;
  undefined8 in_d19;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  
  puVar2 = auStack_20;
  if (in_CY == '\0') {
    puVar2 = auStack_18;
  }
  iVar1 = *param_3;
  VectorMin(in_d19,unaff_d12,1,0);
  *(undefined2 *)(iVar1 + 8) = 0xf590;
  *(int *)(puVar2 + 0x15c) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


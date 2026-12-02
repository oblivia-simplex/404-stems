// FUN_6821dde0 @ 0x6821dde0 (142 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x6821de84) */
/* WARNING: Removing unreachable block (ram,0x6821ddf4) */
/* WARNING: Removing unreachable block (ram,0x6821dcfc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6821dde0(uint param_1,uint *param_2,uint param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  uint uVar3;
  undefined1 *puVar4;
  char in_NG;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined4 in_cr12;
  int in_stack_0000000c;
  undefined1 auStack_10 [8];
  
  puVar4 = auStack_10;
  if (_DAT_6821de00 == 0) {
    if (unaff_r7 == 0) {
      *param_2 = param_1;
      param_2[1] = (uint)param_2;
      param_2[2] = param_3;
      param_2[3] = 0;
      param_2[4] = 0;
      iVar1 = *(int *)(param_1 + 4);
      piVar2 = *(int **)(param_1 + 8);
      coprocessor_function(0xe,0,2,in_cr12,in_cr7,in_cr5);
      *piVar2 = iVar1;
      piVar2[1] = (int)piVar2;
      piVar2[2] = in_stack_0000000c;
      if (in_NG == '\0') {
        *(uint *)(iVar1 + 0x70) = (uint)*(byte *)(iVar1 + 4);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    param_1 = (uint)param_2 >> 0x10;
    if (0x2e < param_4) {
      unaff_r5 = unaff_r5 + -0x98;
      *(undefined1 *)((int)param_2 + 0x5f) = 0;
      param_1 = 0;
      puVar4 = &stack0x00000010;
      param_2 = _DAT_6821e19c;
    }
    param_3 = param_3 + 8;
  }
  *(char *)(param_2 + 4) = (char)param_1;
  uVar3 = (uint)*(byte *)(unaff_r4 + param_1);
  *(uint *)(uVar3 + 0x20) = uVar3;
  piVar2 = *(int **)(unaff_r5 + 100);
  *piVar2 = param_4 + 8;
  *(char *)(uVar3 + 0x11) = (char)(param_4 + 8);
  *(short *)(*(int *)(uint)*(byte *)((int)piVar2 + 0xe) + 4) =
       (short)*(int *)(uint)*(byte *)((int)piVar2 + 0xe);
  *(short *)(unaff_r5 + 0x34) = (short)piVar2 + 4;
  *(uint *)(puVar4 + 0x2fc) = param_3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// FUN_6818867e @ 0x6818867e (92 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6818867e(undefined4 param_1,int param_2,undefined2 param_3)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *extraout_r2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int unaff_r6;
  undefined4 uVar7;
  char cVar8;
  char in_NG;
  char in_CY;
  char in_OV;
  int iStack00000178;
  int in_stack_00000180;
  ushort in_stack_000001d0;
  undefined2 uStack000001e8;
  
  *(undefined2 *)(param_2 + 0x2c) = param_3;
  piVar5 = (int *)(uint)in_stack_000001d0;
  uVar1 = *(ushort *)(param_2 + 0x3c);
  software_hlt(0x34);
  *piVar5 = (int)&stack0x000001cc;
  piVar5[1] = param_2;
  piVar5[2] = 0x68188914;
  piVar5[3] = in_stack_00000180;
  piVar5[4] = (uint)uVar1;
  piVar5[5] = (int)piVar5;
  piVar5[6] = (int)&stack0x000001bc;
  if (in_CY == '\0') {
    uVar4 = (uint)*(byte *)(*(int *)(unaff_r6 + 8) + 1);
    *(undefined1 **)(*(int *)(*(byte *)(*(int *)(unaff_r6 + 0xc) + 0xd) + 0x54) + 0x54) =
         &stack0x000001cc;
    *(uint *)(uVar4 + 0x34) = uVar4;
  }
  else if (in_NG == in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  cVar8 = '\0';
  iStack00000178 = param_2;
  uStack000001e8 = param_3;
  func_0x68b8843c(&stack0x000001cc,_DAT_68188780);
  if (cVar8 == '\0') {
    puVar2 = (undefined4 *)extraout_r2[1];
    uVar3 = extraout_r2[2];
    uVar6 = extraout_r2[4];
    uVar7 = extraout_r2[5];
    *puVar2 = *extraout_r2;
    puVar2[1] = uVar3;
    puVar2[2] = uVar6;
    puVar2[3] = uVar7;
    software_hlt(0x3e);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// FUN_681886fe @ 0x681886fe (92 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681886fe(undefined4 param_1,int param_2,undefined2 param_3)

{
  byte bVar1;
  int extraout_r2;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 unaff_r6;
  undefined4 uVar4;
  char cVar5;
  char in_NG;
  char in_CY;
  char in_OV;
  undefined1 *puStack0000014c;
  undefined4 uStack0000016c;
  int iStack00000178;
  undefined4 in_stack_000001ac;
  ushort in_stack_000001d0;
  undefined2 uStack000001e8;
  
  puStack0000014c = &stack0x000001cc;
  uStack0000016c = in_stack_000001ac;
  *(undefined2 *)(param_2 + 0x24) = param_3;
  puVar2 = (undefined4 *)(uint)in_stack_000001d0;
  software_hlt(0x35);
  *puVar2 = unaff_r6;
  puVar2[1] = &stack0x000001c0;
  if (in_CY == '\0') {
    if (in_NG == in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    bVar1 = *(byte *)(puVar2[4] + 1);
    *(undefined1 **)(*(int *)(*(byte *)(puVar2[5] + 0xd) + 0x54) + 0x54) = puStack0000014c;
    *(uint *)(bVar1 + 0x34) = (uint)bVar1;
  }
  cVar5 = '\0';
  iStack00000178 = param_2;
  uStack000001e8 = param_3;
  func_0x68b884bc();
  if (cVar5 == '\0') {
    puVar2 = *(undefined4 **)(extraout_r2 + 8);
    uVar3 = *(undefined4 *)(extraout_r2 + 0x10);
    uVar4 = *(undefined4 *)(extraout_r2 + 0x14);
    *puVar2 = *(undefined4 *)(extraout_r2 + 4);
    puVar2[1] = puVar2;
    puVar2[2] = uVar3;
    puVar2[3] = uVar4;
    software_hlt(0x3e);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


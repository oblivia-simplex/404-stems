// FUN_682278e0 @ 0x682278e0 (138 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_682278e0(undefined4 param_1,int param_2,int param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 extraout_r2;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 extraout_r3;
  uint unaff_r4;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 in_stack_00000018;
  undefined4 *in_stack_00000398;
  int in_stack_000003ec;
  int iStack_8;
  
  iVar6 = *(int *)(*(byte *)(param_2 + 8) + 0x60);
  if (0xffffffe8 < unaff_r4) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar4 = *(byte *)(param_2 + 8) - 0xe6;
  iStack_8 = param_3;
  if (uVar4 >> ((uint)in_stack_00000398 & 0x1f) != 0 ||
      uVar4 << 0x20 - ((uint)in_stack_00000398 & 0x1f) != 0) {
    *(short *)(*(byte *)(param_3 + 8) + 0x16) = (short)(param_3 >> 4);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xf6,0x6822794e);
    (*pcVar1)();
  }
  *(undefined2 *)in_stack_00000398 = 0x7d08;
  in_stack_00000398[0x13] = &stack0x00000018;
  iVar8 = _HardFault;
  uVar2 = _NMI;
  *in_stack_00000398 = _Reset;
  in_stack_00000398[1] = uVar2;
  in_stack_00000398[2] = iVar6 + -0xea;
  if (SBORROW4((int)&stack0x00000018,iVar8)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x14,0x6822796e);
    (*pcVar1)();
  }
  iVar6 = in_stack_00000398[5];
  iVar8 = in_stack_00000398[6];
  iVar9 = *(int *)(iVar6 + 0x1c);
  *(int *)(in_stack_000003ec + 0x682279c4) = iVar9;
  iVar9 = iVar9 + -0xc;
  uVar4 = (uint)_Reserved5;
  puVar3 = (undefined4 *)(uint)*(ushort *)(uVar4 + 0x10);
  puVar5 = (undefined4 *)(uint)*(ushort *)(((int)(in_stack_00000398 + 3) >> 0xf) + 0x10);
  *puVar5 = puVar3;
  puVar5[1] = puVar5;
  puVar5[2] = uVar4;
  puVar5[3] = iVar6;
  puVar5[4] = iVar8;
  puVar5[5] = iVar9;
  *(int *)(iVar8 + 0x4c) = iVar9;
  uVar7 = puVar3[3];
  puVar5 = (undefined4 *)puVar3[4];
  uVar10 = puVar3[5];
  uVar2 = (*(code *)&iStack_8)(*puVar3,puVar3[1],puVar3 + 6);
  *puVar5 = uVar2;
  puVar5[1] = extraout_r2;
  puVar5[2] = extraout_r3;
  puVar5[3] = uVar7;
  puVar5[4] = puVar5;
  puVar5[5] = uVar10;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


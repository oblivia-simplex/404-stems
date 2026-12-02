// FUN_681856f8 @ 0x681856f8 (48 bytes)

/* WARNING: Control flow encountered bad instruction data */

void FUN_681856f8(int param_1,int param_2,uint param_3,undefined2 param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int extraout_r1;
  ushort unaff_r6;
  uint uVar9;
  uint *puVar10;
  undefined4 unaff_pc;
  bool in_ZR;
  bool in_CY;
  uint in_stack_00000270;
  
  uVar5 = *(ushort *)(param_2 + 0x1c);
  puVar10 = (uint *)(uint)uVar5;
  *(short *)(param_2 + 0x2c) = (short)param_1;
  *(undefined2 *)(param_1 + 0x14) = param_4;
  *(short *)(param_1 + 0x14) = (short)param_3;
  *(undefined2 *)(param_1 + 0x24) = param_4;
  *(short *)(param_1 + 0x34) = (short)in_stack_00000270;
  *(ushort *)(param_1 + 0x3c) = uVar5;
  *puVar10 = (uint)*(ushort *)(param_2 + 0xc);
  puVar10[1] = param_3;
  puVar10[2] = 0x6818598c;
  puVar10[3] = (uint)unaff_r6;
  puVar10[4] = in_stack_00000270;
  puVar10[5] = (uint)puVar10;
  if (in_CY && !in_ZR) {
    *(undefined4 *)(param_2 + 0x3bc) = unaff_pc;
    *(uint *)(param_2 + 0x3c0) = (uint)unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar9 = (uint)bRam681859a9;
  bVar1 = *(byte *)(uVar9 + 9);
  bVar2 = *(byte *)(uVar9 + 0x11);
  bVar3 = *(byte *)(uVar9 + 0x19);
  bVar4 = *(byte *)(uVar9 + 9);
  *(byte *)(bVar3 + 0x11) = bRam681859a9;
  *(uint *)(bVar4 + 0x14) = (uint)bVar3;
  *(uint *)(param_3 + *(int *)((uint)bVar2 + (uint)bVar1)) = (uint)bVar4;
  func_0x675866c2();
  uVar8 = uRamb3aaa2ab;
  uVar7 = uRamb3aaa2a7;
  uVar6 = uRamb3aaa29f;
  *(int *)extraout_r1 = extraout_r1;
  *(undefined4 *)(extraout_r1 + 4) = uVar6;
  *(undefined4 *)(extraout_r1 + 8) = uVar7;
  *(undefined4 *)(extraout_r1 + 0xc) = uVar8;
  software_hlt(0x3d);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


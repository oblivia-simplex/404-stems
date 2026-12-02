// FUN_68212660 @ 0x68212660 (356 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x68212d0e) overlaps instruction at (ram,0x68212d0c)
    */
/* WARNING: Removing unreachable block (ram,0x6821271c) */
/* WARNING: Removing unreachable block (ram,0x682126d8) */
/* WARNING: Removing unreachable block (ram,0x68212720) */
/* WARNING: Removing unreachable block (ram,0x68212724) */
/* WARNING: Removing unreachable block (ram,0x68212d02) */
/* WARNING: Removing unreachable block (ram,0x68212d0e) */
/* WARNING: Removing unreachable block (ram,0x68212d0a) */
/* WARNING: Removing unreachable block (ram,0x68212d22) */
/* WARNING: Removing unreachable block (ram,0x68212d40) */
/* WARNING: Removing unreachable block (ram,0x68212d44) */
/* WARNING: Removing unreachable block (ram,0x68212d80) */
/* WARNING: Removing unreachable block (ram,0x68212d60) */
/* WARNING: Removing unreachable block (ram,0x68212d68) */
/* WARNING: Removing unreachable block (ram,0x68212d88) */
/* WARNING: Removing unreachable block (ram,0x68122858) */
/* WARNING: Removing unreachable block (ram,0x681228d8) */
/* WARNING: Removing unreachable block (ram,0x681228e8) */
/* WARNING: Removing unreachable block (ram,0x68122904) */
/* WARNING: Removing unreachable block (ram,0x68122910) */
/* WARNING: Removing unreachable block (ram,0x68122912) */
/* WARNING: Removing unreachable block (ram,0x681228ec) */
/* WARNING: Removing unreachable block (ram,0x68122914) */
/* WARNING: Removing unreachable block (ram,0x68122920) */
/* WARNING: Removing unreachable block (ram,0x681228f0) */
/* WARNING: Removing unreachable block (ram,0x681228e2) */
/* WARNING: Removing unreachable block (ram,0x681228f4) */
/* WARNING: Removing unreachable block (ram,0x68122900) */
/* WARNING: Removing unreachable block (ram,0x68122902) */
/* WARNING: Removing unreachable block (ram,0x68122922) */
/* WARNING: Removing unreachable block (ram,0x68212d8e) */
/* WARNING: Removing unreachable block (ram,0x682133c2) */
/* WARNING: Removing unreachable block (ram,0x682133ca) */
/* WARNING: Removing unreachable block (ram,0x682133d2) */
/* WARNING: Removing unreachable block (ram,0x67516bc0) */
/* WARNING: Removing unreachable block (ram,0x681969cc) */
/* WARNING: Removing unreachable block (ram,0x681969ce) */
/* WARNING: Removing unreachable block (ram,0x681969d0) */
/* WARNING: Removing unreachable block (ram,0x681969d2) */
/* WARNING: Removing unreachable block (ram,0x681969d4) */
/* WARNING: Removing unreachable block (ram,0x681969d6) */
/* WARNING: Removing unreachable block (ram,0x681969d8) */
/* WARNING: Removing unreachable block (ram,0x681969da) */
/* WARNING: Removing unreachable block (ram,0x681969dc) */
/* WARNING: Removing unreachable block (ram,0x68196404) */
/* WARNING: Removing unreachable block (ram,0x68196968) */
/* WARNING: Removing unreachable block (ram,0x6819696a) */
/* WARNING: Removing unreachable block (ram,0x6819696c) */
/* WARNING: Removing unreachable block (ram,0x6819696e) */
/* WARNING: Removing unreachable block (ram,0x68196970) */
/* WARNING: Removing unreachable block (ram,0x68196972) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68212660(uint param_1,undefined4 param_2,uint *param_3)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  char *pcVar10;
  uint unaff_r5;
  uint unaff_r6;
  bool bVar11;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr15;
  short in_stack_00000010;
  
  *param_3 = param_1;
  param_3[1] = (uint)param_3;
  param_3[2] = unaff_r6 >> 0x18;
  param_3[3] = unaff_r5;
  uVar4 = _DAT_682129e4;
  uVar7 = _DAT_68212760;
  puVar8 = *(uint **)((param_1 >> 0xd) + 8);
  puVar6 = (uint *)(*(uint *)((param_1 >> 0xd) + 4) >> 0xd);
  uVar9 = *puVar8;
  *puVar6 = (uint)puVar8 >> 0xd;
  puVar6[1] = uVar9;
  puVar6[2] = uVar7;
  if (uVar9 >> 0xd != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((uVar4 >> 0xc & 1) == 0) {
    pcVar10 = *(char **)((uVar4 >> 0xd) + 0x20);
    bVar1 = pcVar10[9];
    *(uint *)(uint)bVar1 = uVar4 >> 0x19;
    ((uint *)(uint)bVar1)[1] = 0x68212;
    cVar3 = *pcVar10;
    uVar4 = (uint)cVar3;
    _Reset = (uint)pcVar10 >> 0xc;
    uVar9 = (uint)in_stack_00000010;
    _MemManage = 0;
    uRam68212a08 = 0;
    iVar5 = *(int *)(uVar4 + 0x78);
    _MasterStackPointer = uVar4;
    uRam682129c8 = uVar4;
    *(short *)(iVar5 + 0x30) = (short)iVar5;
    *(char *)(uVar4 + 0xe) = cVar3;
    *(int *)(iVar5 + 0x30) = iVar5;
    *(undefined1 *)(iVar5 + 0x1e) = 0;
    iVar5 = *(int *)(iVar5 + 0x68212);
    bVar1 = *(byte *)(iVar5 + 0xe);
    *(int *)(iVar5 + 0x60) = iVar5;
    puVar6 = (uint *)(uint)*(byte *)(uVar4 + 0x1e);
    uVar2 = *(ushort *)(iVar5 + 0x18);
    *(short *)(uVar4 + 0x1c) = (short)cVar3;
    *puVar6 = uVar4;
    puVar6[1] = (uint)bVar1;
    *(undefined2 *)((int)puVar6 + 0x42) = 0x8212;
    *(ushort *)(uVar2 + 0x68222) = uVar2 + 0x8212;
    uRam00068272 = 0;
    bVar1 = *(byte *)(uVar4 * 2);
    uVar7 = uVar4;
    do {
      *(ushort *)((uVar7 >> 6) + uVar4) = (ushort)bVar1;
      uVar7 = uVar7 - 0xcc;
      bVar11 = SBORROW4(uVar9,6);
      if (uVar9 >> 6 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar9 = uVar9 >> 0xd;
      coprocessor_function2(0xf,7,0,in_cr15,in_cr1,in_cr0);
      uVar4 = uVar4 >> 8;
    } while (!bVar11);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined1 *)((uVar4 >> 0xd) + 8) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


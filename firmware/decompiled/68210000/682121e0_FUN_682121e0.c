// FUN_682121e0 @ 0x682121e0 (370 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x68212d0e) overlaps instruction at (ram,0x68212d0c)
    */
/* WARNING: Removing unreachable block (ram,0x6821271c) */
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
/* WARNING: Removing unreachable block (ram,0x68212782) */
/* WARNING: Removing unreachable block (ram,0x682126d8) */
/* WARNING: Removing unreachable block (ram,0x68212244) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_682121e0(int param_1,int param_2,undefined8 *param_3,undefined4 *param_4)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  char *pcVar4;
  uint uVar5;
  undefined8 *extraout_r2;
  undefined4 *extraout_r3;
  int iVar6;
  uint unaff_r4;
  int unaff_r5;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined8 *unaff_r7;
  int iVar10;
  uint *puVar11;
  int unaff_r9;
  char in_OV;
  bool bVar12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr15;
  undefined8 uVar13;
  short in_stack_0000001c;
  
  uVar13 = CONCAT44(param_2,param_1);
  *(int *)param_2 = param_2;
  *(undefined8 **)(param_2 + 4) = param_3;
  if (param_2 != 0) {
    if ((unaff_r4 & 0x1f) == 0) {
      *(int *)(param_1 + 0x20) = (param_1 >> 0x10) + 0x4e;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iVar6 = param_2 << 0x1b;
    coprocessor_store(7,in_cr0,unaff_r5 * 0x8000000 + 0x24);
    software_interrupt(0xe8);
    if (!SCARRY4(param_2,param_1)) {
      iVar6 = 0;
    }
    *(undefined1 *)(iVar6 + 0x19) = 0;
    pcVar4 = _Reserved2;
    bVar1 = _Reserved2[9];
    *(undefined4 *)(uint)bVar1 = 0;
    ((undefined4 *)(uint)bVar1)[1] = 0x68212;
    cVar3 = *pcVar4;
    uVar5 = (uint)cVar3;
    _Reset = (uint)pcVar4 >> 0xc;
    uVar7 = (uint)in_stack_0000001c;
    _MemManage = 0;
    uRam68212a08 = 0;
    iVar6 = *(int *)(uVar5 + 0x78);
    _MasterStackPointer = uVar5;
    uRam682129c8 = uVar5;
    *(short *)(iVar6 + 0x30) = (short)iVar6;
    *(char *)(uVar5 + 0xe) = cVar3;
    *(int *)(iVar6 + 0x30) = iVar6;
    *(undefined1 *)(iVar6 + 0x1e) = 0;
    iVar6 = *(int *)(iVar6 + 0x68212);
    bVar1 = *(byte *)(iVar6 + 0xe);
    *(int *)(iVar6 + 0x60) = iVar6;
    puVar11 = (uint *)(uint)*(byte *)(uVar5 + 0x1e);
    uVar2 = *(ushort *)(iVar6 + 0x18);
    *(short *)(uVar5 + 0x1c) = (short)cVar3;
    *puVar11 = uVar5;
    puVar11[1] = (uint)bVar1;
    *(undefined2 *)((int)puVar11 + 0x42) = 0x8212;
    *(ushort *)(uVar2 + 0x68222) = uVar2 + 0x8212;
    uRam00068272 = 0;
    bVar1 = *(byte *)(uVar5 * 2);
    uVar9 = uVar5;
    do {
      *(ushort *)((uVar9 >> 6) + uVar5) = (ushort)bVar1;
      uVar9 = uVar9 - 0xcc;
      bVar12 = SBORROW4(uVar7,6);
      if (uVar7 >> 6 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar7 = uVar7 >> 0xd;
      coprocessor_function2(0xf,7,0,in_cr15,in_cr1,in_cr0);
      uVar5 = uVar5 >> 8;
    } while (!bVar12);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    uVar9 = (int)uVar13 >> 0x17;
    puVar8 = (undefined4 *)((int)uVar13 >> 0x18);
    bVar12 = puVar8 == (undefined4 *)0x0;
    software_bkpt(0xf);
    *puVar8 = (int)((ulonglong)uVar13 >> 0x20);
    puVar8[1] = param_3;
    *param_3 = uVar13;
    *(undefined4 **)(param_3 + 1) = param_4;
    *(undefined8 **)((int)param_3 + 0xc) = unaff_r7;
    param_3 = param_3 + 2;
    if (!bVar12) {
      *unaff_r7 = uVar13;
      *(undefined8 **)(unaff_r7 + 1) = param_3;
      in_OV = SCARRY4(unaff_r4,6);
      unaff_r4 = unaff_r4 + 6;
      unaff_r7 = (undefined8 *)param_4[2];
      uVar13 = func_0x68c191f0(*param_4,param_4[1],param_3,param_4 + 3);
      uVar9 = (uint)uVar13 >> 3;
      bVar12 = (uint)uVar13 >> 4 == 0;
      param_3 = extraout_r2;
      param_4 = extraout_r3;
    }
    puVar11 = (uint *)uVar13;
  } while ((uVar9 & 1) != 0 && !bVar12);
  uVar9 = (uint)(byte)*puVar11 & (uint)puVar11;
  if (uVar9 != 0 && in_OV == '\0') {
    *puVar11 = uVar9;
    *(char *)((int)unaff_r7 + ((uint)unaff_r7 >> 10)) = (char)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar10 = (int)((ulonglong)uVar13 >> 0x20) * -0x80000000;
  iVar6 = (int)param_3 * -0x80000000;
  if (iVar6 == 0 || iVar6 < 0 != SBORROW4((int)param_4,0xaf)) {
    *(int *)(iVar10 + 0x1c) = iVar10;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar10 = *(int *)(iVar6 + 4) * -0x80000000;
  iRam00000060 = *(int *)(iVar6 + 8) << 0x1f;
  coprocessor_store(7,in_cr0,unaff_r9 + 0x3d4);
  if (SCARRY4(iVar10,iVar10)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


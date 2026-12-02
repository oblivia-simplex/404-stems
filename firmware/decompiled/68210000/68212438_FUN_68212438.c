// FUN_68212438 @ 0x68212438 (148 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68212438(int param_1,int param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int unaff_r4;
  uint uVar8;
  int unaff_r6;
  uint *puVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr15;
  int iStack_c;
  int iStack_8;
  
  uVar4 = FUN_68212620;
  if (param_4 < -0x37) {
    *(short *)(param_2 + 0x30) = (short)param_2;
    iStack_c = param_1;
    iStack_8 = param_4;
                    /* WARNING: Could not recover jumptable at 0x6821244e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)&iStack_c)(param_1,param_2 << 0x1c,9,param_4 + -0x18);
    return;
  }
  uVar5 = param_1 - 9;
  *(short *)(uVar5 + unaff_r6) = (short)param_2;
  cVar3 = *(char *)(uVar5 + unaff_r6);
  *(int *)(param_2 + 0x40) = param_2;
  uVar7 = (uint)*(ushort *)(param_2 + cVar3);
  uVar8 = (uint)*(short *)(&stack0x00000018 + cVar3);
  *(uint *)(uVar7 + 0x38) = uVar5;
  _MemManage = 0;
  *(undefined4 *)(uVar7 + 0x78) = 0;
  uVar7 = *(uint *)(uVar7 + 0x38);
  _Reset = uVar4;
  iVar6 = *(int *)(uVar7 + 0x78);
  _MasterStackPointer = uVar5;
  *(short *)(iVar6 + 0x30) = (short)iVar6;
  *(char *)(uVar7 + 0xe) = (char)uVar5;
  *(int *)(iVar6 + 0x30) = iVar6;
  *(char *)(iVar6 + 0x1e) = cVar3;
  iVar6 = *(int *)(iVar6 + unaff_r4);
  bVar1 = *(byte *)(iVar6 + 0xe);
  *(int *)(iVar6 + 0x60) = iVar6;
  puVar9 = (uint *)(uint)*(byte *)(param_1 + 0x15);
  uVar2 = *(ushort *)(iVar6 + 0x18);
  *(short *)(param_1 + 0x13) = (short)uVar7;
  *puVar9 = uVar5;
  puVar9[1] = (uint)bVar1;
  *(short *)((int)puVar9 + 0x42) = (short)unaff_r4;
  iVar6 = (uint)uVar2 + unaff_r4;
  *(short *)(iVar6 + 0x10) = (short)iVar6;
  *(int *)(unaff_r4 + 0x60) = iVar6 >> 0x20;
  bVar1 = *(byte *)(uVar7 * 2);
  do {
    *(ushort *)((uVar7 >> 6) + uVar5) = (ushort)bVar1;
    uVar7 = uVar7 - 0xcc;
    bVar10 = SBORROW4(uVar8,6);
    if (uVar8 >> 6 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar8 = uVar8 >> 0xd;
    coprocessor_function2(0xf,7,0,in_cr15,in_cr1,in_cr0);
    uVar5 = uVar5 >> 8;
  } while (!bVar10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// FUN_681fa870 @ 0x681fa870 (128 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681fa870(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  undefined2 uVar4;
  short sVar5;
  undefined2 uVar6;
  int iVar7;
  uint uVar8;
  int unaff_r4;
  int iVar9;
  undefined2 unaff_r5;
  int iVar10;
  ushort *unaff_r6;
  undefined8 in_d27;
  undefined2 in_stack_00000198;
  
  *(undefined2 *)(param_2 + 0x24) = unaff_r5;
  uVar4 = SUB42(unaff_r6,0);
  *(undefined2 *)(param_2 + 0x24) = uVar4;
  sVar5 = (short)&stack0xfffffff4 + 0x1f0;
  uVar6 = SUB42(&stack0x00000058,0);
  *(undefined2 *)(param_2 + 0x24) = uVar6;
                    /* "Y!~" */
  *(short *)(param_3 + 0x24) = sVar5;
  *(undefined2 *)(param_3 + 0x24) = 0xac34;
  *(short *)(param_3 + 0x24) = (short)param_3;
  *(undefined2 *)(param_3 + 0x24) = in_stack_00000198;
  uVar2 = *unaff_r6;
  uVar8 = (uint)uVar2;
  *(short *)(param_3 + 0x24) = (short)unaff_r4;
  *(undefined2 *)(unaff_r4 + 0xe) = 0x69e7;
  *(undefined2 *)(param_3 + 0x24) = 0x69e7;
  *(undefined2 *)(param_3 + 0x24) = uVar4;
  *(char *)((int)unaff_r6 + 0x15) = (char)uVar2;
  *(undefined2 *)(param_3 + 0x24) = uVar6;
  *(short *)(uVar8 + 0x24) = sVar5;
  iVar10 = *(int *)(unaff_r6 + 8);
  *(undefined2 *)(uVar8 + 0x24) = 0xac34;
  *(int *)(iVar10 + 0x30) = param_3;
  *(short *)(uVar8 + 0x24) = (short)param_3;
  bVar1 = *(byte *)(iVar10 + unaff_r4);
  *(ushort *)(uVar8 + 0x24) = uVar2;
  cVar3 = (&stack0x00000058)[bVar1];
  iVar9 = (int)cVar3;
  *(short *)(uVar8 + 0x24) = (short)cVar3;
  *(undefined4 *)(uVar8 + iVar10) = 0x681fac34;
  *(short *)(uVar8 + 0x24) = (short)iVar10;
  iVar7 = _DAT_681faac4;
  *(undefined2 *)(_DAT_681faac4 + 0x24) = uVar4;
  *(undefined2 *)(iVar7 + 0x24) = uVar6;
  *(short *)(iVar9 + 0x24) = sVar5;
  *(undefined2 *)(iVar9 + 0x24) = 0xac34;
  *(short *)(iVar9 + 0xd3) = (short)(param_3 + -0x50);
  uVar4 = (undefined2)iVar7;
  *(undefined2 *)(iVar9 + 0xd3) = uVar4;
  *(short *)(iVar9 + 0xd3) = cVar3 + 0xaf;
  sRam0000003f = (short)iVar10 + -2;
  uVar8 = param_3 + -0x50 + iVar10;
  *(short *)(iVar10 + 0x24) = (short)uVar8;
  *(undefined2 *)(iVar10 + 0x24) = 0xac34;
  *(short *)(iVar10 + 0x24) = (short)(uVar8 >> 6);
  *(undefined2 *)(iVar10 + 0x24) = uVar4;
  VectorShiftLeft(in_d27,in_d27,8,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


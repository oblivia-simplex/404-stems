// FUN_681f979c @ 0x681f979c (190 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x681f9e76) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681f979c(int param_1,uint param_2,int param_3,undefined1 *param_4)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int unaff_r4;
  int iVar8;
  int unaff_r5;
  uint uVar9;
  ushort uVar10;
  code *pcVar11;
  uint *unaff_r7;
  uint uVar12;
  bool bVar13;
  undefined4 in_cr7;
  undefined8 uVar14;
  uint in_stack_00000088;
  
  uVar3 = (undefined1)param_3;
  *(undefined1 *)(param_3 + 0x10) = uVar3;
  *(uint *)(param_1 + 0x38) = param_2;
  *(char *)(param_3 + 0x10) = (char)unaff_r5;
  pcVar11 = (code *)(unaff_r5 >> 7);
  uVar4 = (undefined1)param_1;
  param_4[0x10] = uVar4;
  *(int *)param_1 = param_1;
  *(uint *)(param_1 + 4) = param_2;
  *(undefined1 **)(param_1 + 8) = param_4;
  *(code **)(param_1 + 0xc) = pcVar11;
  *(uint **)(param_1 + 0x10) = unaff_r7;
  param_4[0x10] = uVar3;
  *param_4 = uVar4;
  param_4[0x10] = (char)unaff_r5;
  *(undefined1 *)(unaff_r4 + 0x10) = uVar4;
  uVar6 = param_2;
  if (param_3 + -7 != 0) {
    *(undefined1 *)(unaff_r4 + 0x10) = uVar3;
    *(short *)(unaff_r4 + 4) = (short)param_1;
    *(char *)(unaff_r4 + 0x10) = (char)(param_3 + -7);
    uVar6 = param_2 + 0xad;
  }
  *(undefined1 *)(param_3 + 9) = uVar4;
  bVar13 = SBORROW4(param_3,0x6f);
  iVar7 = param_3 + -0x6f;
  do {
    if (iVar7 < 0 != bVar13) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    pcVar11 = (code *)(uint)(byte)pcVar11[0x11];
    bVar1 = *(byte *)((int)unaff_r7 + 0x11);
    iVar8 = uVar6 - 1;
    uVar3 = *(undefined1 *)((int)unaff_r7 + 0x11);
    bVar2 = *(byte *)((int)unaff_r7 + 0x11);
    *(code **)(bVar2 + 0x18) = pcVar11;
    uVar12 = (uint)*(byte *)((int)unaff_r7 + 0x11);
    uVar14 = (*pcVar11)(*(undefined1 *)((uint)bVar1 * 0x4000 + 0x12),uVar6,uVar3,(uint)bVar2,param_2
                        ,param_3);
    uVar6 = (uint)((ulonglong)uVar14 >> 0x20);
    iVar5 = (int)uVar14;
    bVar1 = *(byte *)(iVar5 + 0x12);
    uVar9 = (uint)bVar1;
    bVar13 = SBORROW4(uVar12,0x22);
    iVar7 = uVar12 - 0x22;
    unaff_r7 = (uint *)(uint)*(byte *)(iVar5 + 0x12);
  } while (uVar12 != 0x22);
  *(char *)(*(byte *)(iVar5 + 0x12) + 0x13) = (char)*(undefined2 *)(iVar5 + 0x24);
  bVar2 = *(byte *)(uVar6 + 0x12);
  if (*(char *)(uVar6 + 0x12) == '\0') {
    uVar10 = *(ushort *)(pcVar11 + uVar6);
    in_stack_00000088 = (uint)bRam00000012;
    bVar2 = *(byte *)(in_stack_00000088 + 0x12);
    coprocessor_loadlong(0xc,in_cr7,pcVar11 + -0x254);
    unaff_r7 = (uint *)(uint)*(byte *)(in_stack_00000088 + 0x12);
    uVar9 = 0x681fa195;
    uVar6 = (uint)*(byte *)((iVar8 >> 0x1f) + 0x12);
  }
  else {
    uVar10 = (ushort)(*(byte *)(uVar9 + 0x12) ^ bVar1);
  }
  *(ushort *)(unaff_r7 + 0xb) = uVar10;
  *(char *)(in_stack_00000088 + 0x1e) = (char)uVar6;
  *(byte *)(in_stack_00000088 + 0x1e) = bVar2;
  *unaff_r7 = uVar6;
  unaff_r7[1] = (uint)bVar2;
  unaff_r7[2] = uVar9;
  unaff_r7[3] = (uint)unaff_r7;
  *(char *)(in_stack_00000088 + 0x1e) = (char)unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


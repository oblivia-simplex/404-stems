// FUN_68211202 @ 0x68211202 (304 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x682117e2) overlaps instruction at (ram,0x682117e0)
    */
/* WARNING: Removing unreachable block (ram,0x682117f2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68211202(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint extraout_r1;
  byte *pbVar5;
  uint uVar6;
  undefined4 *unaff_r4;
  uint *puVar7;
  uint uVar8;
  uint *unaff_r5;
  uint uVar9;
  uint *unaff_r7;
  uint *puVar10;
  char cVar11;
  bool bVar12;
  char cVar13;
  undefined4 in_cr0;
  int in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  uint in_stack_00000034;
  undefined4 in_stack_00000054;
  
  if (param_3 >> 10 == 0) {
    puVar7 = (uint *)(param_3 >> 10);
    _MasterStackPointer = param_2;
    _Reset = param_3;
    _NMI = param_4;
    _HardFault = puVar7;
    _MemManage = unaff_r5;
    _BusFault = unaff_r7;
    *puVar7 = param_4 >> 10;
    puVar7[1] = param_3;
    puVar7[2] = param_4;
    puVar7[3] = (uint)unaff_r7;
    *unaff_r7 = param_2;
    unaff_r7[1] = param_4;
    unaff_r7[2] = (uint)unaff_r5;
    iVar3 = *(int *)(param_4 >> 0x14);
    uVar8 = ((int *)(param_4 >> 0x14))[2];
    uVar4 = *(uint *)(iVar3 + 4);
    puVar7 = *(uint **)(iVar3 + 8);
    uVar6 = *(uint *)(iVar3 + 0xc);
    uVar9 = *(uint *)(iVar3 + 0x10);
    puVar10 = *(uint **)(iVar3 + 0x14);
    *puVar10 = uVar4;
    puVar10[1] = (uint)puVar7;
    puVar10[2] = uVar8 >> 10;
    puVar10[3] = uVar9;
    puVar10[4] = (uint)puVar10;
    *unaff_r5 = uVar4;
    unaff_r5[1] = uVar6;
    unaff_r5[2] = (uint)unaff_r5;
    unaff_r5[3] = (uint)puVar10;
    *puVar7 = uVar9 >> 10;
    puVar7[1] = uVar4;
    puVar7[2] = uVar6;
    puVar7[3] = uVar9;
    return;
  }
  *(uint *)((param_3 >> 0x16) + 0x30) = param_3;
  *(undefined1 *)((param_2 >> 0xc) * 0x40000 + 0x1e) = 0;
  pbVar5 = (byte *)(param_3 >> 0x1c);
  iVar3 = (param_2 >> 0xc) * 0x40001;
  bVar2 = (param_3 >> 0x1b & 1) != 0;
  uVar4 = param_3 >> 0x1c;
  if (!bVar2 || uVar4 == 0) {
    unaff_r4[0x18] = param_3 >> 0x1c;
    coprocessor_loadlong(0xf,in_cr0,pbVar5);
    software_bkpt(0xc);
    goto LAB_6821186e;
  }
  *unaff_r4 = pbVar5;
  unaff_r4[1] = param_3;
  unaff_r4[2] = param_3 >> 0x1c;
  if (&stack0x00000000 != (undefined1 *)0xffffff94) {
    if (*(int *)(pbVar5 + 0x10) != 0) {
      *(int *)(pbVar5 + 0x70) = *(int *)(pbVar5 + 0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(byte **)pbVar5 = pbVar5;
    *(uint *)(pbVar5 + 4) = param_3;
    *(uint *)(pbVar5 + 8) = param_3 >> 0x1c;
    *(char *)(param_3 + 0x18) = (char)(unaff_r4 + 3);
    *(undefined4 **)(param_3 + iVar3) = unaff_r4 + 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar7 = (uint *)(uint)*pbVar5;
  if (iVar3 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (bVar2 && uVar4 != 0) {
    return;
  }
  cVar13 = SBORROW4((int)pbVar5,0xe);
  uVar6 = *puVar7;
  uVar8 = puVar7[1];
  iVar3 = -0x44;
  if (pbVar5 == (byte *)0xe) {
    in_stack_00000034 = puVar7[3] >> 0x1c;
    uVar8 = 0;
LAB_68211858:
    in_stack_00000028 = 0;
    iVar3 = -0x34;
    in_stack_00000054._1_1_ = (undefined1)in_stack_00000034;
    uVar4 = 0;
    in_stack_0000002c = uVar6;
    in_stack_00000030 = uVar8;
  }
  else {
    *(char *)(uVar6 + 0x14) = (char)puVar7[3];
    if (pbVar5 < (byte *)0xe) {
      in_stack_00000028 = iVar3;
      if ((int)(pbVar5 + -0xe) < 0) goto LAB_6821186e;
      bVar2 = (uVar6 >> 3 & 1) != 0;
      bVar12 = uVar6 >> 4 == 0;
      cVar11 = '\0';
      if ((bool)cVar13) {
        bVar2 = false;
        uVar6 = 0;
      }
      else {
        if (!bVar2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if (!bVar2 || bVar12) {
          func_0x68d1fc7c();
          *(uint *)(extraout_r1 + 0x70) = uVar6 >> 4;
          uVar6 = extraout_r1;
          if (bVar12 || cVar11 != cVar13) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(99,0x682117b0);
            (*pcVar1)();
          }
          goto LAB_6821187e;
        }
      }
      in_stack_00000034 = uVar4;
      if (bVar2) {
LAB_6821187e:
        *(undefined1 *)(uVar6 + 0x1f) = 0xbc;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      goto LAB_68211858;
    }
  }
  *(short *)(iVar3 + 0x36) = (short)uVar4;
LAB_6821186e:
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(8,0x68211870);
  (*pcVar1)();
}


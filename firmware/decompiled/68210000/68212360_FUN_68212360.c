// FUN_68212360 @ 0x68212360 (120 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x682123dc) */
/* WARNING: Removing unreachable block (ram,0x682123e0) */
/* WARNING: Removing unreachable block (ram,0x68212444) */

void FUN_68212360(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint3 unaff_r6;
  undefined4 unaff_r8;
  uint *puVar10;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr7;
  undefined4 uStack_14;
  uint uStack_c;
  
  puVar10 = &uStack_c;
  coprocessor_moveto(8,6,2,param_1,in_cr2,in_cr7);
  uVar6 = *(undefined4 *)((param_3 >> 3) + 8);
  uVar9 = *(uint *)((param_3 >> 3) + 0x10);
  uVar1 = uVar9 >> 1;
  piVar8 = *(int **)(uVar1 + 0x2c);
  uVar2 = (uint)unaff_r6 << 7;
  uVar4 = param_3;
  if (unaff_r6 != 0) {
    piVar8 = (int *)(uVar1 << 6);
    *(undefined4 *)((uVar9 >> 3) + 0x1c) = uVar6;
    if (unaff_r6 != 0) {
      coprocessor_loadlong(8,in_cr0,unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar10 = &uStack_14;
    uVar4 = 0;
    uStack_14 = uVar6;
  }
  software_interrupt(8);
  if (SBORROW4(uVar1,uVar2)) {
    iVar3 = *piVar8;
    iVar5 = piVar8[1];
    iVar7 = piVar8[2];
    *(int *)(iVar3 + 0x60) = (int)(short)uVar2;
    uStack_c = param_3;
    func_0x6782bc10((int)(short)uVar2,iVar3,iVar5,iVar7);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar10[-1] = (uint)piVar8;
  puVar10[-2] = uVar2;
  puVar10[6] = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


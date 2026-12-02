// FUN_6820ed46 @ 0x6820ed46 (234 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6820ed46(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int extraout_r1;
  undefined4 uVar3;
  int extraout_r3;
  uint unaff_r4;
  int *unaff_r5;
  undefined1 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char in_OV;
  char cVar9;
  undefined1 uVar10;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr14;
  undefined4 in_cr15;
  undefined4 uStack0000000c;
  int in_stack_00000010;
  uint in_stack_000003a4;
  
  iVar7 = param_1 >> 0x10;
  cVar9 = iVar7 < 0;
  uVar10 = iVar7 == 0;
  puVar5 = (undefined4 *)
           (int)(short)((ushort)((unaff_r4 & 0xff) << 8) | (ushort)(unaff_r4 >> 8) & 0xff);
  *(int *)param_1 = param_1;
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  *(int *)(param_1 + 0xc) = iVar7;
  puVar5[3] = *puVar5;
  puVar5[4] = (int *)puVar5[1];
  puVar5[5] = puVar5[2];
  puVar5[6] = unaff_r5;
  iVar7 = *(int *)puVar5[1];
  uVar2 = *param_4;
  uVar3 = param_4[1];
  iVar6 = param_4[2];
  iVar8 = param_4[3];
  *(short *)(iVar7 + 8) = (short)iVar8;
  if (!(bool)uVar10) {
    iVar7 = (int)(param_4 + 4) >> 8;
    UnsignedSaturate(iVar7,8);
    UnsignedDoesSaturate(iVar7,8);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uStack0000000c = param_3;
  func_0x68016b60(iVar7,uVar2,uVar3,param_4 + 4);
  if (in_OV != '\0') {
    iVar6 = 7;
    uVar10 = false;
    cVar9 = '\0';
  }
  if ((bool)uVar10 || cVar9 != in_OV) {
    iVar7 = extraout_r1 - ((iVar6 >> 0xd) + 0xd);
    *(short *)((uint)*(ushort *)(iVar7 + 0x3a) * 0x800 + 0x20) = (short)iVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar1 = (int *)func_0x68c15c9c();
  iVar7 = _DAT_6820efe4;
  if (cVar9 == '\0') {
    *(char *)(in_stack_00000010 + extraout_r3) = (char)iVar8;
    if (((bool)uVar10 == false) || (!(bool)uVar10 && in_OV == '\0')) {
      if ((bool)uVar10 == false) {
        *(int *)(extraout_r3 + 8) = iVar7;
      }
      SignedSaturate(iVar7 << 0x1a,4);
      SignedDoesSaturate(iVar7 << 0x1a,4);
      iVar7 = (int)piVar1 << 0x10;
      *(undefined1 *)(in_stack_00000010 + 9) = 0;
    }
    coprocessor_store(8,in_cr7,iVar7 + -0xc0);
    *(short *)(iVar7 + 0x1e) = (short)extraout_r3;
    *piVar1 = iVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar7 = piVar1[0xc];
  if (cVar9 != in_OV) {
    *unaff_r5 = (int)piVar1;
    unaff_r5[1] = (int)unaff_r5;
    unaff_r5[2] = iVar7;
    unaff_r5[3] = iVar8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_function2(1,0,3,in_cr14,in_cr6,in_cr15);
  *(char *)(piVar1 + 4) = (char)iVar7;
  while( true ) {
    *(int **)(unaff_r4 - 0xbe) = piVar1;
    puVar4 = &stack0x000002a8;
    unaff_r4 = 0;
    if ((*(ushort *)(param_1 + 0xc) & 0x2000) != 0) {
      puVar4 = (undefined1 *)0x0;
      unaff_r5 = (int *)((int)(unaff_r5 + -0x233) * 0x80000);
      unaff_r4 = in_stack_000003a4;
    }
    if (unaff_r5 != (int *)0x0) break;
    if (((uint)puVar4 & 0x2000) != 0 && ((uint)puVar4 & 0x1fff) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    param_1 = unaff_r4 << 0x12;
    piVar1 = (int *)0x0;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


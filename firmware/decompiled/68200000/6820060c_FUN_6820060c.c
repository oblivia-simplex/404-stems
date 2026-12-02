// FUN_6820060c @ 0x6820060c (328 bytes)

/* WARNING: Control flow encountered bad instruction data */

ulonglong FUN_6820060c(uint param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  uint unaff_r4;
  uint uVar2;
  int unaff_r5;
  int unaff_r6;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *unaff_r10;
  uint unaff_lr;
  bool bVar9;
  bool bVar10;
  int *piVar11;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr13;
  
  while( true ) {
    *(uint *)((int)register0x00000054 + -4) = unaff_lr;
    *(uint *)((int)register0x00000054 + -8) = unaff_r4;
    *(uint *)((int)register0x00000054 + -0xc) = param_2;
    *(uint *)((int)register0x00000054 + -0x10) = param_1;
    uVar2 = *(uint *)((int)register0x00000054 + 0x220);
    unaff_r10 = unaff_r10 + -0x8c;
    uVar8 = *unaff_r10;
    param_2 = uVar2 + 7;
    *(short *)(param_2 * 2) = (short)param_2;
    *(short *)(unaff_r6 + 0x34) = (short)param_2;
    if (param_3 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar4 = *(uint *)((int)register0x00000054 + 0x138);
    if (0xfffffff8 < uVar2) break;
    *(short *)(unaff_r5 + 4) = (short)unaff_r5;
    unaff_r4 = *(uint *)((int)register0x00000054 + 0x220);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
  }
  uVar2 = *(uint *)((int)register0x00000054 + 0x238);
  *(char *)(unaff_r5 + 4) = (char)param_1;
  if (0xb1 < (int)uVar2) {
    *(short *)(param_4 + 0x22) = (short)uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar5 = (int *)(param_2 >> 0x1a);
  *(char *)((param_1 | param_2) + 0x1e) = (char)param_2;
  piVar5[0x17] = 0x68200900;
  uVar2 = *(uint *)((int)register0x00000054 + 0x25c);
  piVar11 = piVar5 + 5;
  iVar1 = 0x68200aa0;
  if (SBORROW4(*piVar5,0x7b)) {
    *(char *)((int)piVar11 + unaff_r6) = (char)unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  bVar10 = SBORROW4((int)piVar11,0xa7);
  iVar7 = (int)piVar5 + -0x93;
  bVar9 = piVar11 == (int *)0xa7;
  uRam68200ab1 = 0;
  do {
    if (!bVar9 && iVar7 < 0 == bVar10) {
      coprocessor_moveto(0xc,5,2,uVar8,in_cr5,in_cr1);
      return (ulonglong)
             CONCAT14(*(undefined1 *)(iVar1 + 0xe),*(uint *)((int)register0x00000054 + 0xb0));
    }
    *(uint *)(uVar2 + 0x38) = uVar2;
    piVar5 = *(int **)((int)register0x00000054 + 0x250);
    iVar1 = *piVar5;
    uVar4 = piVar5[1];
    uVar6 = piVar5[2];
    bVar10 = SCARRY4(uVar4,0xb5);
    iVar7 = uVar4 + 0xb5;
    bVar9 = uVar4 == 0xffffff4b;
    uVar3 = *(uint *)((int)register0x00000054 + 0x31c);
  } while (uVar4 < 0xffffff4b);
  uVar2 = *(uint *)((int)register0x00000054 + 600);
  *(char *)(uVar6 + 3) = (char)*(uint *)((int)register0x00000054 + 600);
  if ((int)uVar2 < 0x6f) {
    *(undefined1 *)(iVar1 + 0x1f) = 0x1a;
    uRam00000026 = uVar6 | uVar3;
    *(uint *)((int)register0x00000054 + 0x268) = 0x68200948;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(0xc,5,4,in_cr8,in_cr13);
  piVar5 = (int *)(uint)*(ushort *)(*(char *)(uVar6 + 0x68200948) + 0x24);
  uVar2 = *(uint *)((int)register0x00000054 + 0x268);
  *piVar5 = (int)*(char *)(uVar6 + 0x68200948);
  piVar5[1] = (int)piVar5;
  piVar5[2] = 0x50;
  piVar5[3] = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


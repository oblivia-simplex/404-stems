// FUN_681c2664 @ 0x681c2664 (306 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x681c26fe) */
/* WARNING: Removing unreachable block (ram,0x681c2702) */
/* WARNING: Removing unreachable block (ram,0x681c2704) */
/* WARNING: Removing unreachable block (ram,0x681c242e) */
/* WARNING: Removing unreachable block (ram,0x681c2430) */
/* WARNING: Removing unreachable block (ram,0x681c2432) */
/* WARNING: Removing unreachable block (ram,0x681c2434) */
/* WARNING: Removing unreachable block (ram,0x681c2436) */
/* WARNING: Removing unreachable block (ram,0x681c243a) */
/* WARNING: Removing unreachable block (ram,0x681c2438) */
/* WARNING: Removing unreachable block (ram,0x681c243c) */
/* WARNING: Removing unreachable block (ram,0x681c2442) */
/* WARNING: Removing unreachable block (ram,0x681c1f5a) */
/* WARNING: Removing unreachable block (ram,0x681c2444) */
/* WARNING: Removing unreachable block (ram,0x681c244a) */
/* WARNING: Removing unreachable block (ram,0x681c2452) */
/* WARNING: Removing unreachable block (ram,0x681c26ca) */
/* WARNING: Removing unreachable block (ram,0x681c26cc) */
/* WARNING: Removing unreachable block (ram,0x681c25fa) */
/* WARNING: Removing unreachable block (ram,0x681c25fe) */
/* WARNING: Removing unreachable block (ram,0x681c2602) */
/* WARNING: Removing unreachable block (ram,0x681c260e) */
/* WARNING: Removing unreachable block (ram,0x681c26ce) */
/* WARNING: Removing unreachable block (ram,0x681c26f2) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffec : 0x681c25b4 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_681c2664(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r6;
  int iVar4;
  int unaff_r7;
  uint uVar5;
  int unaff_pc;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr7;
  undefined4 in_cr11;
  undefined4 in_cr15;
  undefined1 auVar7 [16];
  undefined1 in_q8 [16];
  undefined1 in_q9 [16];
  undefined4 uStack_14;
  int iStack_10;
  undefined4 uStack_c;
  
  uStack_c = param_3;
  iStack_10 = param_2;
  uStack_14 = param_1;
  uVar5 = unaff_r7 - 0x90;
  coprocessor_load(6,in_cr2,param_2);
  bVar6 = SBORROW4(uVar5,0x91);
  if (unaff_r7 == 0x121) {
    *(char *)(unaff_r6 + 6) = (char)unaff_r6;
    software_hlt(0x18);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar5 < 0x91) {
    *(short *)(*(int *)((unaff_r4 >> 0x18) + 0x38) + 6) = (short)(char)((uint)unaff_r4 >> 0x18);
    coprocessor_storelong(3,in_cr7,unaff_pc + -0x29c);
    auVar7 = VectorAdd(in_q8,in_q9,4,0);
    SatQ(auVar7,4,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar2 = *(int *)(unaff_r7 + -0x11d);
  iVar3 = *(int *)(unaff_r7 + -0x111);
  iVar4 = *(int *)(unaff_r7 + -0x10d);
  *(short *)(*(int *)(unaff_r7 + -0x115) + 0x20) = (short)iVar4;
  uVar1 = (undefined1)iVar2;
  if (bVar6) {
    *(undefined1 *)(param_2 + -0xc0 + iVar3) = uVar1;
  }
  else if ((int)uVar5 < 0x91) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (bVar6) {
    *(undefined1 *)(iVar2 + 1) = uVar1;
    coprocessor_moveto(2,1,7,&uStack_14,in_cr15,in_cr0);
  }
  if (bVar6 && SBORROW4(iVar3,0x3a)) {
    coprocessor_loadlong(0xf,in_cr11,iVar4 + -0x164);
  }
  *(int *)(iVar3 + 0x7c) = iVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


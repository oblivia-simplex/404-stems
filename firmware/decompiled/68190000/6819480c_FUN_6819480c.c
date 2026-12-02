// FUN_6819480c @ 0x6819480c (232 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x681947f6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6819480c(uint param_1,int param_2,int *param_3,int param_4)

{
  byte bVar1;
  undefined2 uVar2;
  short *psVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 uVar10;
  int *unaff_r4;
  int unaff_r5;
  char cVar11;
  int unaff_r7;
  uint uVar12;
  int unaff_r9;
  int unaff_r11;
  undefined4 unaff_pc;
  char in_NG;
  char in_ZR;
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr15;
  undefined8 uVar13;
  uint uStack_1c;
  int iStack_18;
  int *piStack_14;
  int iStack_10;
  
  iVar5 = _DAT_68194954;
  uStack_1c = param_1;
  iStack_18 = param_2;
  piStack_14 = param_3;
  iStack_10 = param_4;
  if (param_4 != 0) {
    *(char *)(param_2 * 2) = (char)(unaff_r5 + -8);
    iVar7 = (int)*(char *)(iVar5 + unaff_r5 + -8);
    cVar11 = *(char *)(iVar5 + iVar7);
    *(short *)(iVar5 + iVar7) = (short)param_1;
    iVar5 = (int)cVar11 >> 0x1c;
    uVar13 = func_0x6818d248(iVar5,0x22,iVar5 << 4);
    psVar3 = _DAT_68194f34;
    *(short **)((int)uVar13 + -0x27) = _DAT_68194f34;
    iVar5 = (int)*(char *)((ulonglong)uVar13 >> 0x20);
    bVar1 = *(byte *)(iVar5 * 2);
    puVar9 = (undefined1 *)(int)*psVar3;
    *(undefined4 *)(puVar9 + 0x14) = 0;
    *(uint *)(puVar9 + 0x14) = (uint)bVar1;
    *(undefined4 *)(puVar9 + 4) = 0;
    uVar2 = *(undefined2 *)(puVar9 + iVar5);
    *(undefined1 *)(iVar5 * 2) = *puVar9;
    uVar6 = (*(code *)0x0)(uVar2,iVar5,puVar9,0x12);
    return uVar6;
  }
  software_bkpt(0xb8);
  *unaff_r4 = param_2;
  unaff_r4[1] = (int)param_3;
  unaff_r4[2] = 0;
  unaff_r4[3] = (int)unaff_r4;
  unaff_r4[4] = unaff_r5;
  unaff_r4[5] = unaff_r7;
  iVar5 = _DAT_681948dc;
  cVar11 = (char)param_3[1];
  uVar12 = param_3[2];
  if (in_ZR == '\0') {
    uVar10 = 0;
    uVar4 = 0;
    if (in_OV != '\0') {
      iVar5 = *param_3;
      if (in_NG == in_OV) {
        uVar8 = (uint)*(byte *)(*param_3 + param_2);
        *(uint *)(uVar8 + (int)*(char *)(uVar8 + unaff_r5)) = param_1;
        coprocessor_loadlong(7,in_cr15,0);
        func_0x6857edcc(uVar12 << 0xb,0x16,(_DAT_681950e8 | uVar12) + 0x2a,0x3b8);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      goto LAB_681947cc;
    }
  }
  else {
    coprocessor_loadlong(0xf,in_cr15,unaff_r9 + 0x3ec);
    cVar11 = (char)(param_1 >> 0x14);
    uVar4 = (char)(param_2 >> 0xc);
  }
  uVar10 = uVar4;
  uVar12 = uVar12 + 0x30;
  cVar11 = cVar11 + -0x37 + (char)uVar12;
  *(int *)(param_2 * 2) = _DAT_681948dc;
LAB_681947cc:
  *(char *)(param_2 * 2) = cVar11;
  *(undefined1 *)
   ((int)*(char *)(iVar5 + unaff_r5) + *(int *)(*(char *)(iVar5 + unaff_r5) + param_2)) = uVar10;
  *(uint *)(param_2 * 2) = uVar12;
  coprocessor_moveto(3,0,7,unaff_pc,in_cr0,in_cr5);
  *(uint **)(unaff_r11 + 0x380) = &uStack_1c;
  *(undefined4 *)(unaff_r11 + 900) = unaff_pc;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


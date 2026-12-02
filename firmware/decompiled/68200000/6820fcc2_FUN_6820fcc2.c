// FUN_6820fcc2 @ 0x6820fcc2 (162 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x68210330) overlaps instruction at (ram,0x6821032e)
    */
/* WARNING: Removing unreachable block (ram,0x6821031c) */
/* WARNING: Removing unreachable block (ram,0x68210320) */
/* WARNING: Removing unreachable block (ram,0x682102fa) */
/* WARNING: Removing unreachable block (ram,0x682103bc) */
/* WARNING: Removing unreachable block (ram,0x6821042e) */
/* WARNING: Removing unreachable block (ram,0x68210434) */
/* WARNING: Removing unreachable block (ram,0x68210436) */
/* WARNING: Removing unreachable block (ram,0x682103c0) */
/* WARNING: Removing unreachable block (ram,0x6820ff78) */
/* WARNING: Removing unreachable block (ram,0x6820fee4) */
/* WARNING: Removing unreachable block (ram,0x6820ff8e) */
/* WARNING: Removing unreachable block (ram,0x68210030) */
/* WARNING: Removing unreachable block (ram,0x6820ff96) */
/* WARNING: Removing unreachable block (ram,0x682102d8) */
/* WARNING: Removing unreachable block (ram,0x682102bc) */
/* WARNING: Removing unreachable block (ram,0x682102ec) */
/* WARNING: Removing unreachable block (ram,0x68210330) */
/* WARNING: Removing unreachable block (ram,0x6821033c) */
/* WARNING: Removing unreachable block (ram,0x68210340) */
/* WARNING: Removing unreachable block (ram,0x68210380) */
/* WARNING: Removing unreachable block (ram,0x68210308) */
/* WARNING: Removing unreachable block (ram,0x682102f4) */
/* WARNING: Removing unreachable block (ram,0x682102f6) */
/* WARNING: Removing unreachable block (ram,0x682102f8) */
/* WARNING: Removing unreachable block (ram,0x682102fc) */
/* WARNING: Removing unreachable block (ram,0x6820ff24) */
/* WARNING: Removing unreachable block (ram,0x6781d374) */
/* WARNING: Removing unreachable block (ram,0x6820ff4e) */
/* WARNING: Removing unreachable block (ram,0x6820fff2) */
/* WARNING: Removing unreachable block (ram,0x68210068) */
/* WARNING: Removing unreachable block (ram,0x6820fff6) */
/* WARNING: Removing unreachable block (ram,0x6820ff52) */
/* WARNING: Removing unreachable block (ram,0x6820f732) */
/* WARNING: Removing unreachable block (ram,0x6820f69a) */
/* WARNING: Removing unreachable block (ram,0x6820f742) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6820fcc2(int param_1,uint param_2,undefined4 *param_3)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  uint extraout_r2;
  uint extraout_r2_00;
  int *piVar4;
  int *extraout_r3;
  uint *unaff_r5;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  char in_NG;
  char in_OV;
  bool bVar9;
  undefined8 uVar10;
  
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) =
       (int)(short)((ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff);
  *(undefined4 *)(param_1 + 8) = 0xe5220d06;
  uVar6 = *(uint *)(param_1 + 0x30);
  *unaff_r5 = param_2;
  unaff_r5[1] = (uint)param_3;
  unaff_r5[2] = (uint)unaff_r5;
  unaff_r5[3] = uVar6;
  iVar5 = param_3[2];
  iVar8 = param_3[3];
  uVar10 = func_0x68c16cd0(param_1,*param_3,param_3 + 4,0x6820fcec);
  iVar3 = (int)((ulonglong)uVar10 >> 0x20);
  puVar7 = *(undefined4 **)((int)uVar10 * 2);
  if (in_NG == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_NG != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_OV != '\0') {
    *(undefined4 **)((int)uVar10 + 0x60) = puVar7;
    software_interrupt(0xda);
    *(short *)(iVar5 + 0x10) = (short)((ulonglong)uVar10 >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar2 = (undefined4 *)(iVar8 << 0x16);
  if (iVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(6,0x6820fc4c);
    (*pcVar1)();
  }
  iVar8 = iVar8 << 2;
  uVar6 = extraout_r2_00;
  piVar4 = extraout_r3;
  while( true ) {
    bVar9 = uVar6 < 5;
    iVar5 = uVar6 - 5;
    *piVar4 = (int)puVar2;
    piVar4[1] = iVar3;
    piVar4[2] = iVar5;
    piVar4[3] = iVar8;
    if (iVar8 == 0) {
      puVar2 = (undefined4 *)*puVar2;
    }
    *(char *)(puVar2 + 3) = (char)iVar8;
    puVar2 = (undefined4 *)*puVar7;
    iVar3 = puVar7[1];
    uVar6 = puVar7[2];
    piVar4 = (int *)puVar7[3];
    puVar7 = puVar7 + 4;
    puVar2[0x1c] = iVar8;
    if (bVar9) break;
    if (iVar5 == 0) {
      func_0x679158ee();
      iVar3 = *(int *)((extraout_r2 >> 0x18) + 4) * 0x1000000;
      *(int *)(iVar3 + 0x10) = iVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


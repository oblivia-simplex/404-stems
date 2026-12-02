// FUN_6821a6e2 @ 0x6821a6e2 (682 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x68228686) */
/* WARNING: Removing unreachable block (ram,0x6822868a) */
/* WARNING: Removing unreachable block (ram,0x68228692) */
/* WARNING: Removing unreachable block (ram,0x68228694) */
/* WARNING: Removing unreachable block (ram,0x682286e8) */
/* WARNING: Removing unreachable block (ram,0x6822871e) */
/* WARNING: Removing unreachable block (ram,0x68228772) */
/* WARNING: Removing unreachable block (ram,0x6822879c) */
/* WARNING: Removing unreachable block (ram,0x68228870) */
/* WARNING: Removing unreachable block (ram,0x68228896) */
/* WARNING: Removing unreachable block (ram,0x6822889c) */
/* WARNING: Removing unreachable block (ram,0x682288b6) */
/* WARNING: Removing unreachable block (ram,0x68228932) */
/* WARNING: Removing unreachable block (ram,0x68228944) */
/* WARNING: Removing unreachable block (ram,0x6822894c) */
/* WARNING: Removing unreachable block (ram,0x68228950) */
/* WARNING: Removing unreachable block (ram,0x68228960) */
/* WARNING: Removing unreachable block (ram,0x68228964) */
/* WARNING: Removing unreachable block (ram,0x68228a16) */
/* WARNING: Removing unreachable block (ram,0x68228af6) */

void FUN_6821a6e2(int param_1,uint param_2,int param_3,uint param_4)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  uint unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint uVar4;
  undefined2 *unaff_r7;
  uint *puVar5;
  char in_NG;
  bool in_ZR;
  bool in_CY;
  char in_OV;
  int in_stack_00000018;
  uint uStack_20;
  int iStack_1c;
  uint uStack_18;
  uint uStack_10;
  int iStack_c;
  uint uStack_8;
  
  puVar5 = &uStack_10;
  uVar2 = SUB41(unaff_r7,0);
  *(undefined1 *)(param_2 + 0x10) = uVar2;
  uVar4 = param_2;
  if (!in_CY || in_ZR) {
    *(undefined1 *)(param_3 + 0x16) = uVar2;
    uVar4 = unaff_r6 | param_2;
    *(undefined1 *)(param_4 + 0x1c) = uVar2;
    in_OV = SBORROW4(uVar4,0xe);
    in_NG = (int)(uVar4 - 0xe) < 0;
    in_ZR = uVar4 == 0xe;
    uStack_20 = (uint)*(byte *)(uVar4 + 0xe);
    puVar5 = &uStack_20;
    unaff_r5 = (uint)*(byte *)(uVar4 + 0x14);
    *(short *)(uStack_20 + 0x18) = (short)uVar4;
    uVar4 = (uint)*(byte *)(unaff_r7 + 0xd);
    *unaff_r7 = (short)unaff_r4;
    param_1 = in_stack_00000018;
    iStack_1c = param_3;
    uStack_18 = param_4;
  }
  if (in_ZR || in_NG != in_OV) {
    puVar5[0xe] = unaff_r5;
    *(short *)(param_1 + 0x1a) = (short)param_1;
    uVar3 = (undefined2)uVar4;
    *(undefined2 *)(param_1 + 0x26) = uVar3;
    *(undefined2 *)(param_1 + 0x32) = uVar3;
    *(undefined2 *)(param_1 + 0x3e) = uVar3;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xe,0x6821a71a);
    uStack_10 = param_2;
    iStack_c = param_3;
    uStack_8 = param_4;
    (*pcVar1)();
  }
  puVar5[0x3b] = unaff_r4;
  puVar5[-1] = unaff_r5;
  puVar5[-2] = unaff_r4;
  puVar5[-3] = param_4;
  puVar5[-4] = uVar4;
  puVar5[0x11] = (uint)(puVar5 + 0x18);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


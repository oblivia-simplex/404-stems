// FUN_6818771a @ 0x6818771a (72 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6818771a(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 unaff_r7;
  int unaff_r9;
  char cVar9;
  char in_CY;
  
  software_hlt(0x37);
  *unaff_r4 = param_2;
  unaff_r4[1] = param_3;
  unaff_r4[2] = param_4;
  unaff_r4[3] = unaff_r4;
  unaff_r4[4] = unaff_r5;
  unaff_r4[5] = unaff_r7;
  iVar4 = _DAT_681877ec;
  iVar3 = _DAT_681877dc;
  if (in_CY == '\0') {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xd8,0x68187722);
    (*pcVar1)();
  }
  cVar9 = *(char *)(param_3 + unaff_r5);
  iVar5 = *(int *)(cVar9 + _DAT_681877dc);
  *(char *)(param_3 + _DAT_681877dc) = (char)(unaff_r6 + -0x37);
  iVar8 = (int)*(char *)(param_3 + iVar3);
  *(int *)(iVar8 + 0x74) = iVar8;
  uVar7 = *(undefined4 *)(unaff_r5 + 0x54);
  *(char *)(unaff_r6 + -0x22) = (char)iVar3;
  uVar6 = (uint)*(byte *)(iVar4 + 0xd);
  *(char *)(iVar4 + 0x1d) = (char)uVar7;
  *(uint *)(unaff_r5 + 0x74) = uVar6;
  *(int *)(iVar8 + 0x54) = unaff_r6 + -0x37;
  sVar2 = *(short *)(iVar8 + unaff_r5);
  *(char *)(cVar9 + unaff_r5) = (char)sVar2;
  cVar9 = '\0';
  func_0x679898c0(iVar5 + unaff_r9 + 0x35,uVar6,sVar2 + -0x3f,_DAT_68187818 >> 0x1c,param_2);
  if (cVar9 == '\0') {
    software_bkpt(0xc4);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


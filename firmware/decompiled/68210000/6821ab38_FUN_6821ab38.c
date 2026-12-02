// FUN_6821ab38 @ 0x6821ab38 (96 bytes)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6821ab38(uint param_1,uint param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined8 unaff_d8;
  undefined8 uVar8;
  undefined8 in_d31;
  uint uStack00000018;
  
  *(short *)(param_2 + 0x30) = (short)param_2 + (short)param_1;
  iVar7 = _DAT_6821ad70;
  piVar6 = _DAT_6821ad38;
  iVar5 = _DAT_6821ad00;
  iVar4 = _DAT_6821acc0;
  iVar3 = _DAT_6821a9d4;
  iVar2 = _DAT_6821a9c4;
  if (CARRY4(param_2,param_1)) {
    uVar8 = VectorAdd(in_d31,unaff_d8,1,1);
    SatQ(uVar8,1,1);
    *_DAT_6821ad38 = _DAT_6821acc0;
    piVar6[1] = iVar5;
    piVar6[2] = (int)piVar6;
    piVar6[3] = iVar7;
    *(undefined4 *)(iVar5 + 0x30) = _DAT_6821aa00;
    *(undefined4 *)(iVar2 + iVar4) = 0x54443f0f;
    *(int *)(iVar2 + 0x54443f0f) = iVar3;
    iVar7 = *(int *)(iVar5 + iVar4);
    *(short *)(iVar3 + iVar4) = (short)iVar3;
    *(undefined2 *)(iVar7 + iVar2) = 0x3f0f;
    *(char *)(iVar4 + iVar5) = (char)iVar2;
    *(char *)(iVar5 + 0x54443f0f) = (char)piVar6;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xf,0x6821a9b4);
    uStack00000018 = param_2;
    (*pcVar1)();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


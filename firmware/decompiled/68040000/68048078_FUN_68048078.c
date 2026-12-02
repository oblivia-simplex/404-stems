// FUN_68048078 @ 0x68048078 (184 bytes)

int FUN_68048078(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar1 = FUN_68020a80();
  if (iVar1 != 0) {
    iVar2 = FUN_680a8190(&DAT_82dffc88,0x82,0);
    iVar3 = FUN_680a8190(&DAT_82dffc88,0x81,0);
    iVar4 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
    iVar5 = FUN_680a8190(&DAT_82dffc88,0x79,0);
    FUN_680a6c90(&DAT_82dffc88,0x79,0xffffffff,0);
    FUN_680a6c90(&DAT_82dffc88,0x81,0xffffffff,0);
    uVar6 = FUN_680a8190(&DAT_82dffc88,0x82,0);
    FUN_680a6c90(&DAT_82dffc88,0x7a,uVar6,0);
    FUN_6809e748(0x82dfd314,0xd,0);
    FUN_68001318(iVar5 + iVar4 * 0x10,iVar3 + iVar2 * 0x10);
    return iVar1;
  }
  uVar6 = FUN_68087d80(param_1,0);
                    /* "NO SAMPLE" */
  FUN_68099ab0(s_NO_SAMPLE_Selected_80240888,uVar6);
  return 0;
}


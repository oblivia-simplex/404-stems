// FUN_6805b5d8 @ 0x6805b5d8 (184 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6805b5d8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puStack_238;
  undefined1 auStack_234 [32];
  undefined1 uStack_214;
  undefined1 auStack_20e [255];
  undefined1 auStack_10f [255];
  
  FUN_6809bb28(auStack_10f,param_3);
                    /* "%s_%.02d.CHN" */
                    /* "PATTERNCHAIN" */
  thunk_EXT_FUN_0000e680(auStack_20e,s__s___02d_CHN_8023f169,s_PATTERNCHAIN_8023f176,param_2);
  puStack_238 = auStack_234;
  auStack_234[0] = 0;
  uStack_214 = 0;
  uVar1 = thunk_EXT_FUN_0000f562(auStack_10f);
  FUN_6809aee8(&puStack_238,0,_DAT_80217774,auStack_10f,uVar1);
  uVar1 = thunk_EXT_FUN_0000f562(puStack_238);
  FUN_6809aee8(&puStack_238,uVar1,0,s__s_P_d__s__8023c418 + 9,1);
  uVar1 = thunk_EXT_FUN_0000f562(auStack_20e);
  uVar2 = thunk_EXT_FUN_0000f562(puStack_238);
  FUN_6809aee8(&puStack_238,uVar2,0,auStack_20e,uVar1);
  iVar3 = FUN_680a4720(puStack_238,0);
  if (-1 < iVar3) {
    FUN_680a4698();
    FUN_680a4798(puStack_238);
  }
  FUN_68099550(&puStack_238);
  return 0;
}


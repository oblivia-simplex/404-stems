// FUN_67ff8b88 @ 0x67ff8b88 (196 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_67ff8b88(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  iVar2 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  if ((1 < iVar2) || (iVar2 = FUN_680a8190(&DAT_82dffc88,0x77,0), 1 < iVar2)) {
    return false;
  }
  iVar2 = FUN_6809be40();
  if ((((iVar2 != 1) && (iVar2 = FUN_6809be40(), iVar2 != 0x11)) &&
      (iVar2 = FUN_6809be40(), iVar2 != 0x18)) && (iVar2 = FUN_6809be40(), iVar2 != 0x17)) {
    return false;
  }
  if ((_DAT_82e0e970 == (int *)0x0) || (iVar2 = (**(code **)(*_DAT_82e0e970 + 0x48))(), iVar2 == 0))
  {
    if (param_1 == 0) {
      return false;
    }
    uVar3 = FUN_68099ae8(0);
                    /* "  No SKIP BACK" */
    pcVar4 = s_No_SKIP_BACK_Triggered_Data_802403cc;
  }
  else {
    if (DAT_82e0e755 < 2) {
      cVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
      return cVar1 == '\0';
    }
    if (param_1 == 0) {
      return false;
    }
    uVar3 = FUN_68099ae8(0);
                    /* "   Please," */
    pcVar4 = s_Please__Stop_RECORDING_80240366;
  }
  FUN_68099ab0(pcVar4,uVar3);
  return false;
}


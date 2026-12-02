// FUN_680a9318 @ 0x680a9318 (218 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_680a9318(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  undefined1 auStack_10f [255];
  
  iVar6 = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  iVar3 = _DAT_80591604;
  iVar2 = _DAT_80591600;
  iVar1 = _DAT_805915fc;
  bVar8 = SBORROW4(_DAT_805915fc,1);
  iVar4 = _DAT_805915fc + -1;
  bVar7 = _DAT_805915fc == 1;
  *param_1 = _DAT_80591600;
  if (0 < iVar1) {
    bVar8 = SBORROW4(iVar1,iVar2);
    iVar4 = iVar1 - iVar2;
    bVar7 = iVar1 == iVar2;
  }
  if ((!bVar7 && iVar4 < 0 == bVar8) && (iVar3 != 0)) {
    if (param_1[1] - 1U < 3) {
      pcVar5 = *(char **)((param_1[1] - 1U) * 4 + -0x7fe54c5c);
    }
    else {
                    /* "A:/IMPORT" */
      pcVar5 = s_A__IMPORT_8023c572;
    }
    thunk_EXT_FUN_0000e680(auStack_10f,s__s_P_d__s__s_8023c4c9 + 7,pcVar5,iVar3 + iVar2 * 0xff);
    iVar6 = FUN_6805c770(auStack_10f,param_2,0x8005db01);
    if (iVar6 < 0) {
      *param_1 = -1;
      if ((iVar6 == -1) && (iVar6 = FUN_68087f08(auStack_10f,1), iVar6 == 0)) {
        iVar6 = -0x77;
      }
      FUN_68087f00(iVar6);
      return iVar6;
    }
    iVar4 = sys_get(&DAT_80591adc,0x1a,0);
    if (iVar4 == 0) {
      FUN_6808aa28(&DAT_82e46610,s__d__d__s__d__BPM_Detect_8023c5b2 + 0xd);
      FUN_68092198(param_2);
    }
  }
  *param_1 = -1;
  return iVar6;
}


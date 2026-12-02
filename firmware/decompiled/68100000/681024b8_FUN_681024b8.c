// FUN_681024b8 @ 0x681024b8 (228 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681024b8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 auStack_58 [16];
  
                    /* "%3d/%3d  [Enter]" */
  thunk_EXT_FUN_0000e680(auStack_58,s__3d__3d__Enter__681025a0,iRam80bcf210 + 1,0x7d);
  FUN_6809dad8(_DAT_80591b48,0xffffff,0);
  FUN_6809db98(_DAT_80591b48,0);
  FUN_6809dba0(_DAT_80591b48,5,0xc,auStack_58);
  iVar1 = *(int *)(param_1 + 0x38);
  if (0 < iVar1) {
    iVar3 = 0;
    iVar2 = 0xc;
    do {
      if (*(int *)(iVar2 + -0x7fe2696c) == iRam80bcf210) {
LAB_68102568:
        auStack_58[0] = 0x455355;
        goto LAB_68102572;
      }
      if (iVar1 + -1 == iVar3) break;
      if (*(int *)(iVar3 * 4 + -0x7fe2695c) == iRam80bcf210) goto LAB_68102568;
      if (iVar3 - iVar1 == -2) break;
      if (*(int *)(iVar3 * 4 + -0x7fe26958) == iRam80bcf210) goto LAB_68102568;
      if (iVar3 - iVar1 == -3) break;
      if (*(int *)(iVar2 + -0x7fe26960) == iRam80bcf210) goto LAB_68102568;
      iVar3 = iVar3 + 4;
      iVar2 = iVar2 + 0x10;
    } while (iVar1 != iVar3);
  }
  auStack_58[0] = 0x544f4e;
LAB_68102572:
  FUN_6809dad8(_DAT_80591b48,0xffffff,0);
  FUN_6809db98(_DAT_80591b48,0);
  FUN_6809dba0(_DAT_80591b48,5,0x14,auStack_58);
  return;
}


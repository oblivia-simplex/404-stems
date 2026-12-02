// FUN_68135470 @ 0x68135470 (224 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68135470(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  
  iVar1 = FUN_6809aa58(*(undefined4 *)(param_1 + 0x14));
  iVar2 = FUN_68148c58(*(undefined4 *)(param_1 + 0x14));
  iVar3 = FUN_68148d28(*(undefined4 *)(param_1 + 0x14));
  uVar10 = *(uint *)(param_1 + 0x1a18);
  iVar11 = *(int *)(param_1 + 0x1a1c);
  iVar7 = *(int *)(param_1 + 0x1a20) + uVar10;
  iVar9 = *(int *)(param_1 + 0x1a24) + iVar11;
  *(int *)(param_1 + 0x1a20) = iVar7;
  *(int *)(param_1 + 0x1a24) = iVar9;
  uVar5 = (int)(iVar7 + ((uint)(iVar7 >> 0x1f) >> 0x1e)) >> 2;
  uVar8 = (int)(iVar9 + ((uint)(iVar9 >> 0x1f) >> 0x1e)) >> 2;
  if ((int)(iVar2 + uVar5) < 0x81) {
    if (0x7fffffff < uVar5) goto LAB_681354f8;
  }
  else {
    uVar5 = 0x80 - iVar2;
    if (0 < (int)uVar10) {
      uVar10 = -uVar10;
      *(uint *)(param_1 + 0x1a18) = uVar10;
    }
    if ((int)uVar5 < 0) {
LAB_681354f8:
      if (0x7fffffff < uVar10) {
        *(uint *)(param_1 + 0x1a18) = -uVar10;
      }
      sVar4 = 0;
      goto joined_r0x681354e0;
    }
  }
  sVar4 = (short)uVar5;
joined_r0x681354e0:
  if ((0x40 < (int)(uVar8 + iVar3)) && (uVar8 = 0x40 - iVar3, 0 < iVar11)) {
    iVar11 = -iVar11;
    *(int *)(param_1 + 0x1a1c) = iVar11;
  }
  sVar6 = (short)uVar8;
  if (0x7fffffff < uVar8) {
    if (iVar11 < 0) {
      sVar6 = 0;
      *(int *)(param_1 + 0x1a1c) = -iVar11;
    }
    else {
      sVar6 = 0;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x68088882. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)*_DAT_80591b48 + 100))
            ((int *)*_DAT_80591b48,(int)(short)(sVar4 + *(short *)(_DAT_80591b48 + 5)),
             (int)(short)(sVar6 + *(short *)(_DAT_80591b48 + 6)),iVar1 + 4);
  return;
}


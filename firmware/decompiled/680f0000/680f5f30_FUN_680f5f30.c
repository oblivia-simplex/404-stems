// FUN_680f5f30 @ 0x680f5f30 (516 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680f5f30(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  int *piVar10;
  
  piVar10 = (int *)(param_1 + 0x1a44);
  thunk_EXT_FUN_0000f83a(param_1 + 0x1a51,0x80,0xff);
  iVar7 = 0;
  do {
    iVar8 = 0;
    do {
      iVar1 = FUN_68148bf8(_DAT_80591b48,iVar7,iVar8);
      if (iVar1 != 0) {
        *(char *)(param_1 + iVar7 + 0x1a51) = (char)iVar8;
        break;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 != 0x40);
    iVar7 = iVar7 + 1;
  } while (iVar7 != 0x80);
  iVar7 = *(int *)(param_1 + 0x1ae8);
  iVar8 = param_1 + *(int *)(param_1 + 0x1ae4);
  *(undefined4 *)(param_1 + 0x1ae0) = 0;
  pbVar9 = (byte *)(iVar8 + 0x1a51);
  if (iVar7 / 10 < (int)(uint)*(byte *)(iVar8 + 0x1a51)) {
    iVar8 = (int)((ulonglong)((longlong)iVar7 * -0x66666667) >> 0x20);
    iVar1 = *(int *)(param_1 + 0x1ad4) + 8;
    *(int *)(param_1 + 0x1ad4) = iVar1;
    if (3 < (int)(((iVar8 >> 2) - (iVar8 >> 0x1f)) + (uint)*pbVar9)) {
      uVar5 = 2;
      *(undefined4 *)(param_1 + 0x1ae0) = 2;
      goto LAB_680f6022;
    }
  }
  else {
    iVar1 = -0x1e;
    uVar6 = 2;
    if (*(byte *)(iVar8 + 0x1a52) < *(byte *)(iVar8 + 0x1a50)) {
      uVar6 = 0xfffffffe;
    }
    *(undefined4 *)(param_1 + 0x1ad8) = uVar6;
    iVar7 = (uint)*pbVar9 - *(int *)(param_1 + 0x1adc);
    if (iVar7 * 6 < -0x1e) {
      iVar1 = iVar7 * 6;
    }
    *(int *)(param_1 + 0x1ad4) = iVar1;
    iVar7 = (uint)*pbVar9 * 10;
    *(int *)(param_1 + 0x1ae8) = iVar7;
  }
  uVar5 = 0;
LAB_680f6022:
  if (((_DAT_80cfe8d8 < 1) && (-1 < iVar1)) && (0x7fffffff < iVar7 - (uint)*pbVar9)) {
    iVar2 = *piVar10 - (iVar7 - (uint)*pbVar9);
    iVar8 = 999999;
    if (iVar2 < 999999) {
      iVar8 = iVar2;
    }
    *piVar10 = iVar8;
  }
  *(int *)(param_1 + 0x1a48) = *piVar10;
  _DAT_80cfe8d8 = iVar1;
  if (*(int *)(param_1 + 0x1adc) < (int)(uint)*pbVar9) {
    uVar5 = uVar5 | 1;
    *(uint *)(param_1 + 0x1ae0) = uVar5;
  }
  iVar8 = *(int *)(param_1 + 0x1ad8) + *(int *)(param_1 + 0x1ae4);
  *(int *)(param_1 + 0x1ae4) = iVar8;
  if (iVar8 < 0x80) {
    if (-1 < iVar8) {
      *(int *)(param_1 + 0x1ae8) = iVar7 + iVar1;
      uVar4 = (iVar7 + iVar1) / 10;
      uVar3 = (uint)*(byte *)(param_1 + iVar8 + 0x1a51);
      if ((int)uVar3 < (int)uVar4) {
        *(uint *)(param_1 + 0x1ae8) = uVar3 * 10;
        uVar4 = uVar3;
      }
      FUN_68084220(_DAT_80591b48,(int)(short)iVar8,(int)(short)((short)uVar4 + -10),
                   *(undefined4 *)(param_1 + uVar5 * 4 + 0x1a18));
      *(uint *)(param_1 + 0x1adc) = (uint)*(byte *)(*(int *)(param_1 + 0x1ae4) + param_1 + 0x1a51);
      return;
    }
    *(undefined1 *)(param_1 + 0x1a50) = 0;
    *(undefined4 *)(param_1 + 0x1a4c) = 0;
    *(undefined4 *)(param_1 + 0x1ad4) = 1;
    *(undefined4 *)(param_1 + 0x1ad8) = 0;
    *(undefined4 *)(param_1 + 0x1adc) = 0;
    *(undefined4 *)(param_1 + 0x1ae0) = 0;
    *(undefined4 *)(param_1 + 0x1ae4) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x1a50) = 0;
    *(undefined4 *)(param_1 + 0x1a4c) = 0;
    *(undefined4 *)(param_1 + 0x1ad4) = 1;
    *(undefined4 *)(param_1 + 0x1ad8) = 0;
    *(undefined4 *)(param_1 + 0x1adc) = 0;
    *(undefined4 *)(param_1 + 0x1ae0) = 0;
    *(undefined4 *)(param_1 + 0x1ae4) = 0x7f;
  }
  *piVar10 = 0;
  iVar7 = thunk_FUN_6809fab0(3);
  if (0x7e < (iVar7 - 1U & 0xffff)) {
    iVar7 = 0x40;
  }
  *(undefined4 *)(param_1 + 0x1ae8) = 0;
  *(int *)(param_1 + 0x1ae4) = iVar7;
  thunk_EXT_FUN_0000f85a(param_1 + 0x1a51,0x80);
  return;
}


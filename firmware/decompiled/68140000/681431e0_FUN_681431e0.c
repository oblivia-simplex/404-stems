// FUN_681431e0 @ 0x681431e0 (216 bytes)

void FUN_681431e0(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar2 = thunk_EXT_FUN_0000f562(param_3);
  if (iVar2 < 1) {
    uRam80591d45 = 1;
    return;
  }
  iVar4 = 0x13;
  if (0x13 < param_1) {
    iVar4 = param_1;
  }
  iVar5 = 0;
  iVar7 = 1;
  iVar10 = param_1;
  while( true ) {
    bVar8 = *(byte *)(param_3 + iVar5);
    if (bVar8 == 0) break;
    if (iVar4 - param_1 == iVar5) {
      return;
    }
    iVar7 = iVar7 + -1;
    if (0x7d < bVar8 - 1) {
      bVar8 = 0x20;
    }
    iVar10 = iVar10 + 1;
    *(byte *)(param_2 * 0x13 + param_1 + -0x7f4980e8 + iVar5) = bVar8;
    iVar5 = iVar5 + 1;
    if (iVar2 + iVar7 < 2) {
      uRam80591d45 = 1;
      return;
    }
  }
  if (iVar2 - iVar5 < 1) {
    uRam80591d45 = 1;
    return;
  }
  iVar7 = param_1 + iVar5;
  iVar4 = iVar7;
  if (iVar7 < 0x14) {
    iVar4 = 0x13;
  }
  if (iVar10 < 0x14) {
    iVar10 = 0x13;
  }
  iVar6 = iVar5 + param_2 * 0x13 + param_1 + -0x7f4980e8;
  iVar9 = 0;
  iVar2 = iVar2 - iVar5;
  do {
    if ((iVar10 - param_1) - iVar5 == iVar9) {
      return;
    }
    *(undefined1 *)(iVar6 + iVar9) = 0x20;
    if (iVar2 < 2) {
      uRam80591d45 = 1;
      return;
    }
    if (iVar7 + 1 == iVar4) {
      return;
    }
    iVar11 = iVar6 + iVar9;
    *(undefined1 *)(iVar11 + 1) = 0x20;
    if (iVar2 < 3) {
      uRam80591d45 = 1;
      return;
    }
    if (iVar7 + 2 == iVar4) {
      return;
    }
    *(undefined1 *)(iVar11 + 2) = 0x20;
    if (iVar2 < 4) {
      uRam80591d45 = 1;
      return;
    }
    if (iVar7 + 3 == iVar4) {
      return;
    }
    iVar3 = iVar2 + -4;
    iVar7 = iVar7 + 4;
    iVar9 = iVar9 + 4;
    *(undefined1 *)(iVar11 + 3) = 0x20;
    bVar1 = 3 < iVar2;
    iVar2 = iVar3;
  } while (iVar3 != 0 && bVar1);
  uRam80591d45 = 1;
  return;
}


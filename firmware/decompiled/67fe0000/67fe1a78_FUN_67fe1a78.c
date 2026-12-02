// FUN_67fe1a78 @ 0x67fe1a78 (486 bytes)

void FUN_67fe1a78(int param_1,uint param_2)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  sbyte sVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  iVar5 = *(int *)(param_1 + 0xb8);
  uVar1 = (undefined1)param_2;
  if (-1 < iVar5) {
    sVar6 = *(char *)(param_1 + 0xb4) == '\x02';
    if (*(char *)(param_1 + 0xb4) == '\x03') {
      sVar6 = 2;
    }
    uVar3 = *(uint *)(param_1 + 0x50) >> sVar6;
    if (param_2 == 1) {
      if (iVar5 < (int)(uVar3 - 1000)) {
        *(undefined4 *)(param_1 + 0xc0) = 0;
        uVar4 = 0;
        uVar9 = uVar3;
      }
      else {
        uVar9 = uVar3 << 1;
        if (iVar5 < (int)(uVar3 * 2 + -1000)) {
          *(uint *)(param_1 + 0xc0) = uVar3;
          uVar4 = uVar3;
        }
        else {
          uVar2 = uVar3 * 3;
          if (iVar5 < (int)(uVar2 - 1000)) {
            *(uint *)(param_1 + 0xc0) = uVar9;
            uVar4 = uVar9;
            uVar9 = uVar2;
          }
          else {
            uVar9 = uVar3 << 2;
            *(uint *)(param_1 + 0xc0) = uVar2;
            uVar4 = uVar2;
          }
        }
      }
      *(uint *)(param_1 + 0xc4) = uVar9;
      if ((*(byte *)(param_1 + 0x101) & 0xfe) == 6) {
        *(uint *)(param_1 + 0xb8) = uVar4;
      }
      *(undefined1 *)(param_1 + 0xdc) = 1;
      *(undefined1 *)(param_1 + 0xdd) = 1;
      return;
    }
    if (param_2 == 2) {
      iVar8 = uVar3 << 1;
      iVar7 = uVar3 << 2;
      if (iVar5 < (int)(uVar3 * 2 + -1000)) {
        iVar8 = 0;
        iVar7 = uVar3 << 1;
      }
      *(int *)(param_1 + 0xc0) = iVar8;
      *(int *)(param_1 + 0xc4) = iVar7;
      if ((*(byte *)(param_1 + 0x101) & 0xfe) == 6) {
        *(int *)(param_1 + 0xb8) = iVar8;
        *(undefined1 *)(param_1 + 0xdc) = 2;
        *(undefined1 *)(param_1 + 0xdd) = 2;
        return;
      }
    }
    else if (param_2 == 3) {
      *(undefined4 *)(param_1 + 0xc0) = 0;
      *(uint *)(param_1 + 0xc4) = uVar3 << 2;
      if ((*(byte *)(param_1 + 0x101) & 0xfe) == 6) {
        *(undefined4 *)(param_1 + 0xb8) = 0;
      }
    }
    *(undefined1 *)(param_1 + 0xdc) = uVar1;
    *(undefined1 *)(param_1 + 0xdd) = uVar1;
    return;
  }
  *(undefined1 *)(param_1 + 0xdc) = uVar1;
  if (*(char *)(param_1 + 200) == '\0') {
    if (*(int *)(param_1 + 0xb0) == 0) {
      *(undefined4 *)(param_1 + 0xd4) = 1;
      *(undefined4 *)(param_1 + 0xd8) = 1;
      iVar5 = 0x44;
    }
    else {
      *(undefined4 *)(param_1 + 0xd4) = 0;
      *(undefined4 *)(param_1 + 0xd8) = 0;
      iVar5 = 0x3c;
    }
    thunk_EXT_FUN_0000f85a(*(undefined4 *)(param_1 + iVar5),0x3a0000);
    param_2 = (uint)*(byte *)(param_1 + 0xdc);
    *(undefined1 *)(param_1 + 200) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 200) = 1;
  }
  if (param_2 != 3) {
    if (param_2 == 2) {
      uVar3 = *(uint *)(param_1 + 0x50);
      uVar9 = uVar3 << 1;
      if (*(char *)(param_1 + 0xb4) == '\x02') {
        uVar9 = uVar3 & 0x7fffffff;
      }
      if (*(char *)(param_1 + 0xb4) == '\x03') {
        uVar9 = (uVar3 & 0x7fffffff) >> 1;
      }
      *(undefined4 *)(param_1 + 0xc0) = 0;
      *(uint *)(param_1 + 0xc4) = uVar9;
      return;
    }
    if (param_2 != 1) {
      return;
    }
    sVar6 = *(char *)(param_1 + 0xb4) == '\x02';
    if (*(char *)(param_1 + 0xb4) == '\x03') {
      sVar6 = 2;
    }
    *(undefined4 *)(param_1 + 0xc0) = 0;
    *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0x50) >> sVar6;
    return;
  }
  uVar3 = *(uint *)(param_1 + 0x50);
  uVar9 = uVar3 << 2;
  if (*(char *)(param_1 + 0xb4) == '\x02') {
    uVar9 = (uVar3 & 0x3fffffff) << 1;
  }
  *(undefined4 *)(param_1 + 0xc0) = 0;
  if (*(char *)(param_1 + 0xb4) == '\x03') {
    uVar9 = uVar3 & 0x3fffffff;
  }
  *(uint *)(param_1 + 0xc4) = uVar9;
  return;
}


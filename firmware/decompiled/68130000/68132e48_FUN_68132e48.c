// FUN_68132e48 @ 0x68132e48 (208 bytes)

void FUN_68132e48(int param_1,int param_2)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  uVar10 = *(uint *)(param_1 + 0x4a0);
  uVar5 = thunk_EXT_FUN_0000f562(param_1 + 0x9c);
  uVar4 = *(ushort *)(param_1 + 0x4be);
  iVar6 = (int)(short)uVar4;
  uVar7 = uVar5 - 1;
  if (uVar10 < uVar5) {
    uVar7 = uVar10;
  }
  if (0 < iVar6) {
    cVar2 = *(char *)(param_1 + 0x9c + uVar7);
    uVar7 = 0;
    do {
      if (*(char *)(*(int *)(param_1 + 0x4c0) + uVar7) == cVar2) goto LAB_68132eae;
      iVar8 = uVar7 - uVar4;
      if (iVar8 == -1) break;
      iVar9 = *(int *)(param_1 + 0x4c0) + uVar7;
      if (*(char *)(iVar9 + 1) == cVar2) {
        uVar7 = uVar7 + 1;
        goto LAB_68132eae;
      }
      if (iVar8 == -2) break;
      if (*(char *)(iVar9 + 2) == cVar2) {
        uVar7 = uVar7 + 2;
        goto LAB_68132eae;
      }
      if (iVar8 == -3) break;
      if (*(char *)(iVar9 + 3) == cVar2) {
        uVar7 = uVar7 + 3;
        goto LAB_68132eae;
      }
      uVar7 = uVar7 + 4;
    } while (uVar7 != uVar4);
  }
  uVar7 = 0;
LAB_68132eae:
  uVar7 = uVar7 + param_2;
  while( true ) {
    if (0x7fffffff < uVar7) {
      do {
        uVar7 = uVar7 + iVar6;
      } while ((int)uVar7 < 0);
    }
    if ((int)uVar7 < iVar6) break;
    uVar7 = uVar7 - iVar6;
  }
  bVar3 = *(byte *)(*(int *)(param_1 + 0x4c0) + uVar7);
  if (((bVar3 - 1 < 0x7e) && (-1 < (int)uVar10)) && ((int)uVar10 <= (int)(uVar5 - 1))) {
    if (*(int *)(param_1 + 0x4a4) <= (int)uVar10) {
      return;
    }
    pbVar1 = (byte *)(param_1 + uVar10 + 0x9c);
    if ((uint)*pbVar1 != (uint)bVar3) {
      *pbVar1 = bVar3;
      if (*(char *)(param_1 + 0x94) != '\0') {
        *(undefined1 *)(param_1 + 0x55) = 1;
      }
      *(undefined1 *)(param_1 + 0x78) = 1;
      return;
    }
  }
  return;
}


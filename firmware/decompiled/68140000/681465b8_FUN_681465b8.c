// FUN_681465b8 @ 0x681465b8 (140 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681465b8(int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar3 = _DAT_805924f4;
  iVar2 = *param_2;
  if (iVar2 == 0) {
    *param_1 = _DAT_805924f4;
    if (iVar3 == 0) {
      return;
    }
    *(int *)(iVar3 + 0x30) = *(int *)(iVar3 + 0x30) + 1;
    return;
  }
  iVar3 = *(int *)(iVar2 + 4);
  if (param_4 == (int *)0x0) {
    iVar5 = 0;
    if (iVar3 < 1) goto LAB_6814660c;
  }
  else {
    iVar5 = *param_4;
    if (iVar3 <= iVar5) goto LAB_6814660c;
  }
  iVar2 = *(int *)(iVar2 + 0x1c);
  do {
    puVar4 = *(undefined4 **)(iVar2 + iVar5 * 4);
    iVar1 = thunk_EXT_FUN_0000f522(*puVar4,param_3);
    if (iVar1 == 0) {
      if (param_4 != (int *)0x0) {
        *param_4 = iVar5 + 1;
      }
      iVar3 = puVar4[0xc];
      *param_1 = (int)puVar4;
      puVar4[0xc] = iVar3 + 1;
      return;
    }
    iVar5 = iVar5 + 1;
  } while (iVar3 != iVar5);
LAB_6814660c:
  iVar3 = _DAT_805924f4;
  *param_1 = _DAT_805924f4;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 0x30) = *(int *)(iVar3 + 0x30) + 1;
    return;
  }
  return;
}


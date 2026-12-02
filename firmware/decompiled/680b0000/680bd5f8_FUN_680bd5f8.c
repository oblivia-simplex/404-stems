// FUN_680bd5f8 @ 0x680bd5f8 (68 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680bd5f8(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iStack_28;
  int iStack_24;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined4 uStack_1c;
  
  iVar2 = FUN_6809f9e0(0x2a);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x1a88) == 0) {
      iVar2 = 0;
      if ((*(int *)(param_1 + 0x1a84) != 0) &&
         (*(int *)(*(int *)(param_1 + 0x1a84) + 0x17c) - 1U < 4)) {
        iVar2 = 1;
      }
    }
    else {
      iVar2 = 0;
    }
  }
  else {
    iVar2 = 0;
  }
  (**(code **)(iRam82e01144 + 0x1c))(0x82e01144,0x34,&iStack_24,&iStack_28,0);
  if (iStack_28 < iVar2) {
    iVar2 = iStack_28;
  }
  if (iVar2 < iStack_24) {
    iVar2 = iStack_24;
  }
  if (iRam82e011c4 != iVar2) {
    _DAT_802496f0 = _DAT_802496f0 | 0x10;
  }
  uStack_20 = 2;
  iRam82e011c4 = iVar2;
  uStack_1e = (**(code **)(iRam82e01144 + 100))(0x82e01144);
  uStack_1c = 0x34;
  iVar2 = FUN_680a6c30(0x82e01148);
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      puVar1 = (undefined4 *)FUN_680a6bf8(0x82e01148,(int)(short)iVar3);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(puVar1,&uStack_20);
      }
      iVar3 = iVar3 + 1;
    } while (iVar2 != iVar3);
  }
  return;
}


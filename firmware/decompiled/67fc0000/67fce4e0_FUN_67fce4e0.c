// FUN_67fce4e0 @ 0x67fce4e0 (156 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fce4e0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined4 uStack_18;
  
  uRam82e10364 = 0;
  DAT_82e1036c = 0;
  _DAT_82e1036e = 0;
  piVar1 = _DAT_82e10368;
  while (piVar1 != (int *)0x0) {
    iVar3 = *piVar1;
    piVar4 = (int *)piVar1[1];
    if (iVar3 != 0) {
      *(int **)(iVar3 + 4) = piVar4;
    }
    if (piVar4 != (int *)0x0) {
      *piVar4 = iVar3;
    }
    if (_DAT_82e10368 == piVar1) {
      _DAT_82e10368 = piVar4;
    }
    thunk_FUN_680a8768();
    piVar1 = piVar4;
  }
  uStack_1c = 2;
  uStack_1a = (**(code **)(_DAT_82dffc88 + 100))(&DAT_82dffc88);
  uStack_18 = 0x84;
  iVar3 = FUN_680a6c30(0x82dffc8c);
  if (0 < iVar3) {
    iVar5 = 0;
    do {
      puVar2 = (undefined4 *)FUN_680a6bf8(0x82dffc8c,(int)(short)iVar5);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(puVar2,&uStack_1c);
      }
      iVar5 = iVar5 + 1;
    } while (iVar3 != iVar5);
  }
  return;
}


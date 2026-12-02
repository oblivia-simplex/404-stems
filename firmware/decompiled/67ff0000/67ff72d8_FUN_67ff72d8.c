// FUN_67ff72d8 @ 0x67ff72d8 (288 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_67ff72d8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,1,0xffffffff);
  iVar2 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0,0xffffffff);
  iVar1 = FUN_6809e6c8(iVar1 + iVar2 * 0x10);
  if (iVar1 == 0) {
    return false;
  }
  if (*(int *)(param_1 + 0xb0) != param_2 || _DAT_80245994 != 0) {
    if (*(int *)(param_1 + 0xb4) == param_2 && _DAT_80245994 == 1) {
      return true;
    }
    if (((((*(int *)(param_1 + 0xb8) != param_2 || _DAT_80245994 != 2) &&
          (*(int *)(param_1 + 0xbc) != param_2 || _DAT_80245994 != 3)) &&
         (*(int *)(param_1 + 0xc0) != param_2 || _DAT_80245994 != 4)) &&
        (((*(int *)(param_1 + 0xc4) != param_2 || _DAT_80245994 != 5 &&
          (*(int *)(param_1 + 200) != param_2 || _DAT_80245994 != 6)) &&
         ((*(int *)(param_1 + 0xcc) != param_2 || _DAT_80245994 != 7 &&
          ((*(int *)(param_1 + 0xd0) != param_2 || _DAT_80245994 != 8 &&
           (*(int *)(param_1 + 0xd4) != param_2 || _DAT_80245994 != 9)))))))) &&
       ((*(int *)(param_1 + 0xd8) != param_2 || _DAT_80245994 != 10 &&
        ((((*(int *)(param_1 + 0xdc) != param_2 || _DAT_80245994 != 0xb &&
           (*(int *)(param_1 + 0xe0) != param_2 || _DAT_80245994 != 0xc)) &&
          (*(int *)(param_1 + 0xe4) != param_2 || _DAT_80245994 != 0xd)) &&
         (*(int *)(param_1 + 0xe8) != param_2 || _DAT_80245994 != 0xe)))))) {
      return _DAT_80245994 == 0xf && *(int *)(param_1 + 0xec) == param_2;
    }
  }
  return true;
}


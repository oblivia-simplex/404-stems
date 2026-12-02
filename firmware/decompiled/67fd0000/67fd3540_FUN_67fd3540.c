// FUN_67fd3540 @ 0x67fd3540 (178 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fd3540(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined1 local_28;
  undefined3 uStack_27;
  undefined4 local_24;
  short local_1c;
  undefined4 local_1a;
  int local_14;
  
  FUN_67fd5ae0(param_1,&local_14);
  FUN_680860b8(param_2,&local_1c);
  if (local_14 != param_2) {
    if (local_14 < param_2) goto LAB_67fd3582;
    FUN_680860b8(local_14,&local_1c);
  }
  if (((short)local_1a == 1) && (local_1a._2_2_ == 0)) {
    return 1;
  }
  local_1c = local_1c + 1;
  local_1a = 1;
LAB_67fd3582:
  iVar2 = FUN_6806b8d0(&local_1c);
  iVar2 = iVar2 - local_14;
  if (0 < iVar2) {
    local_24 = _DAT_80233354;
    uStack_27 = (undefined3)((uint)_DAT_80233350 >> 8);
    _local_28 = CONCAT31(uStack_27,0xff);
    FUN_67fd5950(param_1);
    iVar3 = iVar2;
    if (0xff < iVar2) {
      do {
        iVar2 = FUN_68085038(param_1,&local_28,7);
        if (iVar2 < 0) {
          return 0xffffffff;
        }
        iVar2 = iVar3 + -0xff;
        bVar1 = 0x1fe < iVar3;
        iVar3 = iVar2;
      } while (bVar1);
    }
    _local_28 = CONCAT31(uStack_27,(char)iVar2);
    iVar2 = FUN_68085038(param_1,&local_28,7);
    if (iVar2 < 0) {
      return 0xffffffff;
    }
  }
  return 1;
}


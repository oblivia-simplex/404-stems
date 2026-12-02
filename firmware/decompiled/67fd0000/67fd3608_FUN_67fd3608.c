// FUN_67fd3608 @ 0x67fd3608 (130 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fd3608(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  int local_14;
  
  FUN_67fd5ae0(param_1,&local_14);
  if (local_14 < param_2) {
    param_2 = param_2 - local_14;
    local_1c = _DAT_80233354;
    local_20._1_3_ = (undefined3)((uint)_DAT_80233350 >> 8);
    local_20 = CONCAT31(local_20._1_3_,0xff);
    FUN_67fd5950(param_1);
    iVar2 = param_2;
    if (0xff < param_2) {
      do {
        iVar2 = FUN_68085038(param_1,&local_20,7);
        if (iVar2 < 0) {
          return 0xffffffff;
        }
        iVar2 = param_2 + -0xff;
        bVar1 = 0x1fe < param_2;
        param_2 = iVar2;
      } while (bVar1);
    }
    if (0 < iVar2) {
      local_20._1_3_ = (undefined3)((uint)local_20 >> 8);
      local_20 = CONCAT31(local_20._1_3_,(char)iVar2);
      iVar2 = FUN_68085038(param_1,&local_20,7);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
    }
  }
  return 1;
}


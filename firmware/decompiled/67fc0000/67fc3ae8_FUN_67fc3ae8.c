// FUN_67fc3ae8 @ 0x67fc3ae8 (166 bytes)

void FUN_67fc3ae8(double *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  double dVar2;
  uint uVar3;
  
  dVar2 = *param_1;
  uVar3 = (uint)((ulonglong)dVar2 >> 0x20);
  if ((~(uVar3 >> 0x14) & 0x7ff) != 0 && dVar2 != 0.0) {
    dVar2 = (double)FUN_67fc3d9c(SUB84(dVar2,0),uVar3,param_2,param_4,dVar2);
    uVar3 = (uint)((ulonglong)dVar2 >> 0x20);
    if ((~(uVar3 >> 0x14) & 0x7ff) == 0) {
      FUN_67fb41b8(2);
      uVar1 = FUN_67fc3918();
      dVar2 = (double)CONCAT44(uVar3 & 0x80000000 | (uint)((ulonglong)uVar1 >> 0x20) & 0x7fffffff,
                               (int)uVar1);
    }
    else if (dVar2 == 0.0) {
      FUN_67fb41b8(2);
      uVar1 = FUN_67fc3930();
      dVar2 = (double)CONCAT44(uVar3 & 0x80000000 | (uint)((ulonglong)uVar1 >> 0x20) & 0x7fffffff,
                               (int)uVar1);
    }
  }
  *param_1 = dVar2;
  return;
}


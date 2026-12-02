// FUN_67fc3ba0 @ 0x67fc3ba0 (118 bytes)

double FUN_67fc3ba0(int param_1,uint param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  undefined8 local_8;
  
  local_8 = (double)CONCAT44(param_2,param_1);
  *param_3 = 0;
  uVar1 = param_2 & 0x7fffffff;
  if (((int)uVar1 < DAT_67fc3c18) && (param_1 != 0 || uVar1 != 0)) {
    if (uVar1 < 0x100000) {
      local_8 = local_8 * DAT_67fc3c20;
      param_2 = (uint)((ulonglong)local_8 >> 0x20);
      iVar2 = -0x36;
      uVar1 = param_2 & 0x7fffffff;
      *param_3 = -0x36;
    }
    else {
      iVar2 = *param_3;
    }
    *param_3 = DAT_67fc3c28 + ((int)uVar1 >> 0x14) + iVar2;
    local_8 = (double)(CONCAT44(param_2,(undefined4)local_8) & 0x800fffffffffffff |
                      0x3fe0000000000000);
  }
  return local_8;
}


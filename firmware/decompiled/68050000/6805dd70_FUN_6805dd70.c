// FUN_6805dd70 @ 0x6805dd70 (120 bytes)

int FUN_6805dd70(undefined4 param_1,undefined4 *param_2,uint *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *local_1c;
  uint *local_18;
  undefined4 uStack_14;
  
  local_1c = param_2;
  local_18 = param_3;
  uStack_14 = param_4;
  iVar1 = FUN_6805daf4(param_1,&local_1c,&local_18,&uStack_14,param_1);
  if (iVar1 == 0) {
    *param_3 = (uint)local_18 & 0xff |
               (uint)*(ushort *)(DAT_6805de5c + ((uint)local_18 & 0xffff) * 0xb4 + 0xcc) << 0x10 |
               0x600;
    FUN_6805f0fa(local_1c,*param_2,param_2[1],*(undefined2 *)(param_2 + 2),
                 *(undefined2 *)((int)param_2 + 10));
    FUN_6805f11a(local_1c,param_2[3]);
    FUN_6805f124(local_1c,param_2[4]);
    iVar1 = FUN_6805dc3a(*param_3);
    if (iVar1 == 0) {
      iVar1 = FUN_6805f12e(local_1c);
      if (iVar1 != 0) {
        FUN_6805dde8(*param_3);
      }
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}


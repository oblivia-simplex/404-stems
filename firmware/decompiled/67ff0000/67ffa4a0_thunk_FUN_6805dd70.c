// thunk_FUN_6805dd70 @ 0x67ffa4a0 (4 bytes)

int thunk_FUN_6805dd70(undefined4 param_1,undefined4 *param_2,uint *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puStack_1c;
  uint *puStack_18;
  undefined4 uStack_14;
  
  puStack_1c = param_2;
  puStack_18 = param_3;
  uStack_14 = param_4;
  iVar1 = FUN_6805daf4(param_1,&puStack_1c,&puStack_18,&uStack_14,param_1);
  if (iVar1 == 0) {
    *param_3 = (uint)puStack_18 & 0xff |
               (uint)*(ushort *)(DAT_6805de5c + ((uint)puStack_18 & 0xffff) * 0xb4 + 0xcc) << 0x10 |
               0x600;
    FUN_6805f0fa(puStack_1c,*param_2,param_2[1],*(undefined2 *)(param_2 + 2),
                 *(undefined2 *)((int)param_2 + 10));
    FUN_6805f11a(puStack_1c,param_2[3]);
    FUN_6805f124(puStack_1c,param_2[4]);
    iVar1 = FUN_6805dc3a(*param_3);
    if (iVar1 == 0) {
      iVar1 = FUN_6805f12e(puStack_1c);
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


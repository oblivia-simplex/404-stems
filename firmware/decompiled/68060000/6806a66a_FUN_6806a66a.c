// FUN_6806a66a @ 0x6806a66a (44 bytes)

undefined4 FUN_6806a66a(undefined4 param_1,ushort *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_6806aa4c;
  (**(code **)(DAT_6806aa4c + 0x14))();
  iVar2 = FUN_6806b85c(*param_2,param_2);
  if (iVar2 != 1) {
    return 0;
  }
  (**(code **)(iVar1 + 0x18))(param_2);
  *param_2 = *param_2 << 8 | *param_2 >> 8;
  return 1;
}


// FUN_680eeee0 @ 0x680eeee0 (146 bytes)

undefined4 FUN_680eeee0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined2 uStack_12;
  
  uStack_14 = 0x8a;
  uStack_13 = (undefined1)param_2;
  uStack_12 = (undefined2)param_3;
  FUN_67ffdeb0(&uStack_14);
  if (param_2 == 3) {
    iVar1 = (int)((longlong)(param_3 * 0xff) * -0x7efdfbf7 +
                  ((ulonglong)(uint)(param_3 * 0xff) << 0x20) >> 0x20);
    FUN_67fdfc88(0x80b62f0e,(iVar1 >> 6) - (iVar1 >> 0x1f));
  }
  else {
    if (param_2 == 1) {
      FUN_68145e50(0x80b62f0e,param_3);
      FUN_68055df8();
      iVar1 = func_0x68055ea8();
      goto joined_r0x680eef4a;
    }
    if (param_2 == 0) {
      func_0x68096e90(0x80b62f0e,param_3);
      FUN_68055df8();
      iVar1 = func_0x68055ea8();
      goto joined_r0x680eef4a;
    }
  }
  FUN_68055df8();
  iVar1 = func_0x68055ea8();
joined_r0x680eef4a:
  if (iVar1 != 0) {
    FUN_680a34b8();
  }
  return 0;
}


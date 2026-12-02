// FUN_6811d5f8 @ 0x6811d5f8 (156 bytes)

void FUN_6811d5f8(int *param_1)

{
  int iVar1;
  
  if (param_1[0x101] != iRam80592590) {
    param_1[0x101] = iRam80592590;
    *(undefined1 *)(param_1 + 0x116) = 1;
    FUN_68059060(param_1);
  }
  if (param_1[0xf2] < 1) goto LAB_6811d66a;
  iVar1 = param_1[0xf6];
  if (iVar1 != 0) {
    param_1[0xf6] = 0;
  }
  if (param_1[0xf7] == 0) {
    if (param_1[0xf9] != 0) goto LAB_6811d652;
    if (iVar1 != 0) goto LAB_6811d65a;
  }
  else {
    param_1[0xf7] = 0;
    if (param_1[0xf9] != 0) {
LAB_6811d652:
      param_1[0xf9] = 0;
    }
LAB_6811d65a:
    FUN_68095ad8(param_1);
  }
  (**(code **)(*param_1 + 0xac))(param_1);
LAB_6811d66a:
  FUN_6811d0d0(param_1);
  if (iRam80592594 == sRam8059258c) {
    return;
  }
  FUN_68059060(param_1);
  sRam8059258c = (short)iRam80592594;
  *(undefined1 *)(param_1 + 0x116) = 1;
  return;
}


// FUN_67fd2e78 @ 0x67fd2e78 (86 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fd2e78(short param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if (_DAT_833b8f64 != param_1) {
    return 0xffffff96;
  }
  if (_DAT_833b8f66 == 2) {
    puVar1 = (undefined4 *)&DAT_833b8f70;
    piVar2 = (int *)&DAT_833b8f74;
  }
  else {
    if (_DAT_833b8f66 != 3) goto LAB_67fd2ebe;
    puVar1 = (undefined4 *)&DAT_833b8f78;
    piVar2 = (int *)&DAT_833b8f7c;
  }
  *(undefined4 *)(*piVar2 + 4) = 0;
  *(undefined4 *)*puVar1 = 0;
  FUN_680742c0();
LAB_67fd2ebe:
  if (_DAT_833b8f64 == param_1) {
    _DAT_833b8f64 = 0;
  }
  return 1;
}


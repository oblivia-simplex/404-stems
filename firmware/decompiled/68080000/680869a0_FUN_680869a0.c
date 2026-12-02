// FUN_680869a0 @ 0x680869a0 (62 bytes)

int * FUN_680869a0(int *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  
  if ((int)(uint)(*param_1 == 0) <= param_1[1]) {
    uVar2 = thunk_EXT_FUN_0000e5a4
                      ((int)((ulonglong)(uint)param_1[2] * 100),
                       param_1[3] * 100 + (int)((ulonglong)(uint)param_1[2] * 100 >> 0x20));
    uVar1 = (uint)uVar2;
    if ((int)(uint)(uVar1 < 99) <= (int)((ulonglong)uVar2 >> 0x20)) {
      uVar1 = 99;
    }
    if (uVar1 < 100) {
      return param_1 + 4;
    }
  }
  return (int *)0x0;
}


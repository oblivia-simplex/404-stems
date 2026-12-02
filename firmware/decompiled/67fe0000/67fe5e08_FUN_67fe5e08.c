// FUN_67fe5e08 @ 0x67fe5e08 (54 bytes)

uint FUN_67fe5e08(int *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  
  if (param_1[1] < (int)(uint)(*param_1 == 0)) {
    return 100;
  }
  uVar2 = thunk_EXT_FUN_0000e5a4
                    ((int)((ulonglong)(uint)param_1[2] * 100),
                     param_1[3] * 100 + (int)((ulonglong)(uint)param_1[2] * 100 >> 0x20));
  uVar1 = (uint)uVar2;
  if ((int)(uint)(uVar1 < 99) <= (int)((ulonglong)uVar2 >> 0x20)) {
    uVar1 = 99;
  }
  return uVar1;
}


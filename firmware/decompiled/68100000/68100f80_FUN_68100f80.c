// FUN_68100f80 @ 0x68100f80 (46 bytes)

undefined4 FUN_68100f80(int *param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_2 != 0) {
    return 0;
  }
  uVar2 = FUN_68093ee0();
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  if ((int)uVar2 == 0) {
    if (0x7fffffff < param_3) {
      uVar1 = 0x3f;
    }
    if (-1 < (int)param_3) {
      uVar1 = 0x40;
    }
    (**(code **)(*param_1 + 0x18))(param_1,uVar1);
    return 0;
  }
  return 1;
}


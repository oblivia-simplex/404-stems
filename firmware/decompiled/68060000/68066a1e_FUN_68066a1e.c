// FUN_68066a1e @ 0x68066a1e (86 bytes)

undefined8
FUN_68066a1e(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5,
            undefined4 *param_6,undefined4 *param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = 0x800000;
  if (param_7 != (undefined4 *)0x0) {
    uVar2 = uVar1;
    if (*(char *)(*(int *)(param_1 + 4) + 0x2d) != '\x03') {
      uVar2 = 0x10000;
    }
    *param_7 = uVar2;
  }
  if (param_6 != (undefined4 *)0x0) {
    if (*(char *)(*(int *)(param_1 + 4) + 0x2d) != '\x03') {
      uVar1 = 0x10000;
    }
    *param_6 = uVar1;
  }
  if ((param_2 != 0) && (param_5 != (undefined4 *)0x0)) {
    *param_5 = 0;
    uVar1 = FUN_68066a74();
    return CONCAT44(param_5,uVar1);
  }
  return CONCAT44(param_2,10);
}


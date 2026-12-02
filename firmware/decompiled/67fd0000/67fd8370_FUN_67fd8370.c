// FUN_67fd8370 @ 0x67fd8370 (84 bytes)

undefined4 FUN_67fd8370(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined1 local_11;
  
  local_11 = (undefined1)param_2;
  if (param_1 == 0) {
    return 3;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar1 = 6;
  }
  else {
    uVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 0x14))(*(undefined4 *)(param_1 + 8),3,&local_11);
  }
  if ((param_2 & 0xf) < 4) {
    param_1 = param_1 + ((param_2 & 0xf) << 1 | (param_2 & 0xff) >> 7) * 0xc;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined1 *)(param_1 + 0x1c) = 0;
    return uVar1;
  }
  return 4;
}


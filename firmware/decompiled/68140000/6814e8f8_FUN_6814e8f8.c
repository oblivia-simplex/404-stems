// FUN_6814e8f8 @ 0x6814e8f8 (84 bytes)

undefined4 FUN_6814e8f8(undefined4 param_1,undefined4 *param_2)

{
  undefined1 auStack_28 [8];
  int local_20;
  int local_1c;
  
  *param_2 = 0xffffffff;
  FUN_68096bf0(param_1,auStack_28);
  if (local_20 == 52000 && local_1c == 0) {
    *param_2 = 3;
    return 1;
  }
  if (local_20 != 0xcb00 || local_1c != 0) {
    if (local_20 == 0x7b00 && local_1c == 0) {
      *param_2 = 1;
      return 1;
    }
    return 0;
  }
  *param_2 = 2;
  return 1;
}


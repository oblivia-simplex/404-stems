// FUN_680a6bf8 @ 0x680a6bf8 (52 bytes)

undefined4 FUN_680a6bf8(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (0 < param_2) {
    param_2 = param_2 + -1;
    do {
      if (puVar1 == (undefined4 *)0x0) {
        return 0;
      }
      puVar1 = (undefined4 *)puVar1[1];
      if (param_2 == 0) break;
      if (puVar1 == (undefined4 *)0x0) {
        return 0;
      }
      puVar1 = (undefined4 *)puVar1[1];
      if (param_2 == 1) break;
      if (puVar1 == (undefined4 *)0x0) {
        return 0;
      }
      puVar1 = (undefined4 *)puVar1[1];
      if (param_2 == 2) break;
      if (puVar1 == (undefined4 *)0x0) {
        return 0;
      }
      param_2 = param_2 + -4;
      puVar1 = (undefined4 *)puVar1[1];
    } while (param_2 != -1);
  }
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  return *puVar1;
}


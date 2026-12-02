// FUN_67fcfbf0 @ 0x67fcfbf0 (78 bytes)

undefined4 FUN_67fcfbf0(int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x24) = 0x8000d269;
  *(undefined4 *)(param_1 + 0x28) = 0x8000d071;
  *(undefined4 *)(param_1 + 0x2c) = 0x8000d389;
  *(undefined4 *)(param_1 + 0x10) = 200;
  uVar1 = FUN_680a8728(0x640);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  FUN_68060458((undefined4 *)(param_1 + 0x18),0,0,1);
  *(undefined1 *)(param_1 + 0x1f) = 1;
  return 1;
}


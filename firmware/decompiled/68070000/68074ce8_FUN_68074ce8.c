// FUN_68074ce8 @ 0x68074ce8 (184 bytes)

undefined4 FUN_68074ce8(int param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (((param_1 == 0) || (param_2 == (undefined2 *)0x0)) ||
     ((*(byte *)(param_1 + 0xaa088) & 1) == 0)) {
    uVar1 = 10;
  }
  else {
    *param_2 = 0x5c;
    param_2[1] = 0;
    *(undefined1 *)(param_2 + 300) = 0;
    *(undefined1 *)((int)param_2 + 0x259) = 0;
    *(undefined1 *)(param_2 + 0x12d) = 0;
    *(undefined1 *)((int)param_2 + 0x25b) = 0x5c;
    *(undefined1 *)(param_2 + 0x12e) = 0;
    *(undefined1 *)(param_2 + 0x134) = 0;
    *(undefined4 *)(param_2 + 0x104) = 0x10;
    param_2[0x10e] = 0;
    param_2[0x10d] = 0;
    *(undefined1 *)(param_2 + 0x10c) = 0;
    param_2[0x111] = 0;
    param_2[0x114] = 0;
    param_2[0x113] = 0;
    *(undefined1 *)((int)param_2 + 0x225) = 0;
    param_2[0x110] = 0;
    *(undefined1 *)(param_2 + 0x10f) = 0;
    *(undefined1 *)(param_2 + 0x112) = 0;
    *(undefined1 *)(param_2 + 0x115) = 0;
    *(undefined4 *)(param_2 + 0x108) = 0;
    *(undefined4 *)(param_2 + 0x10a) = 0;
    *(int *)(param_2 + 0x116) = param_1;
    *(undefined4 *)(param_2 + 0x118) = 3;
    if (((int)((uint)*(byte *)(param_1 + 0xaa088) << 0x1e) < 0) &&
       (*(char *)(param_1 + 0x2d) == '\x02')) {
      *(undefined4 *)(param_2 + 0x11a) = *(undefined4 *)(param_1 + 0x1c);
    }
    else {
      *(undefined4 *)(param_2 + 0x11a) = 1;
    }
    *(undefined4 *)(param_2 + 0x11e) = 0xffffffff;
    param_2[0x120] = 0;
    *(undefined4 *)(param_2 + 0x11c) = 0;
    *(undefined4 *)(param_2 + 0x122) = 0xffffffff;
    *(undefined1 *)(param_2 + 0x121) = 1;
  }
  return uVar1;
}


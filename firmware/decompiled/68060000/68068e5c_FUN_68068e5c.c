// FUN_68068e5c @ 0x68068e5c (130 bytes)

undefined4 FUN_68068e5c(undefined4 *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  
  if ((param_2 == (undefined1 *)0x0) || (param_1 == (undefined4 *)0x0)) {
    uVar1 = 1;
  }
  else {
    *param_2 = 0x52;
    param_2[1] = 0x52;
    param_2[2] = 0x61;
    param_2[3] = 0x41;
    param_2[0x1e4] = 0x72;
    param_2[0x1e5] = 0x72;
    param_2[0x1e6] = 0x41;
    param_2[0x1e7] = 0x61;
    param_2[0x1e8] = *(undefined1 *)param_1;
    param_2[0x1e9] = (char)((ushort)*(undefined2 *)param_1 >> 8);
    param_2[0x1ea] = (char)((uint)*param_1 >> 0x10);
    param_2[0x1eb] = (char)((uint)*param_1 >> 0x18);
    param_2[0x1ec] = *(undefined1 *)(param_1 + 1);
    param_2[0x1ed] = (char)((ushort)*(undefined2 *)(param_1 + 1) >> 8);
    param_2[0x1ee] = (char)((uint)param_1[1] >> 0x10);
    param_2[0x1ef] = (char)((uint)param_1[1] >> 0x18);
    param_2[0x1fc] = 0;
    uVar1 = 0;
    param_2[0x1fd] = 0;
    param_2[0x1fe] = 0x55;
    param_2[0x1ff] = 0xaa;
  }
  return uVar1;
}


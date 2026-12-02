// FUN_68082c88 @ 0x68082c88 (86 bytes)

undefined4 FUN_68082c88(int param_1,int param_2)

{
  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  if ((((*(short *)(param_1 + 8) == *(short *)(param_2 + 8)) &&
       (*(short *)(param_1 + 10) == *(short *)(param_2 + 10))) &&
      (*(short *)(param_1 + 0xc) == *(short *)(param_2 + 0xc))) &&
     (*(char *)(param_1 + 0xe) == *(char *)(param_2 + 0xe))) {
    thunk_EXT_FUN_0000f64e
              (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_2 + 4),
               *(undefined4 *)(param_1 + 0x10));
    FUN_68088100(param_1);
    return 1;
  }
  FUN_6803df30(param_1,(undefined4 *)(param_2 + 4));
  return 1;
}


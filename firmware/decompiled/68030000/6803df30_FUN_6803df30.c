// FUN_6803df30 @ 0x6803df30 (90 bytes)

undefined4 FUN_6803df30(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if ((((param_1 != 0 && param_2 != (undefined4 *)0x0) &&
       (*(short *)(param_1 + 8) == *(short *)(param_2 + 1))) &&
      (*(short *)(param_1 + 10) == *(short *)((int)param_2 + 6))) &&
     ((*(short *)(param_1 + 0xc) == *(short *)(param_2 + 2) &&
      (*(char *)(param_1 + 0xe) == *(char *)((int)param_2 + 10))))) {
    thunk_EXT_FUN_0000f64e(*(undefined4 *)(param_1 + 4),*param_2,*(undefined4 *)(param_1 + 0x10));
    FUN_68088100(param_1);
    return 1;
  }
  uVar1 = FUN_68096f68(param_1,param_2,0,0,0,1);
  return uVar1;
}


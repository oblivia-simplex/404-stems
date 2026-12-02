// FUN_6803df90 @ 0x6803df90 (98 bytes)

undefined4 FUN_6803df90(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 != 0) && (param_2 != 0)) {
    if ((*(short *)(param_1 + 8) == *(short *)(param_2 + 8)) &&
       (((*(short *)(param_1 + 10) == *(short *)(param_2 + 10) &&
         (*(short *)(param_1 + 0xc) == *(short *)(param_2 + 0xc))) &&
        (*(char *)(param_1 + 0xe) == *(char *)(param_2 + 0xe))))) {
      thunk_EXT_FUN_0000f64e
                (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_2 + 4),
                 *(undefined4 *)(param_1 + 0x10));
      FUN_68088100(param_1);
      return 1;
    }
    uVar1 = FUN_68096f68(param_1,(undefined4 *)(param_2 + 4),0,0,0,1);
  }
  return uVar1;
}


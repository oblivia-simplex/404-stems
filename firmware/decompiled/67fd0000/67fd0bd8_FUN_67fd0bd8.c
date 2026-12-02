// FUN_67fd0bd8 @ 0x67fd0bd8 (56 bytes)

undefined4 FUN_67fd0bd8(int param_1)

{
  undefined4 local_14;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      (**(code **)(*(int *)(param_1 + 0xc) + 4))(*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    FUN_68084168(&local_14);
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined1 *)(param_1 + 0x75) = 0;
    thunk_EXT_FUN_000047e2(local_14);
    return 0;
  }
  return 3;
}


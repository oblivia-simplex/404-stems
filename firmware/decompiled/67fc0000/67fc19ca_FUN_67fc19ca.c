// FUN_67fc19ca @ 0x67fc19ca (30 bytes)

void FUN_67fc19ca(int param_1)

{
  if (*(int *)(param_1 + 0x34) == 0) {
    return;
  }
  (**(code **)(param_1 + 0x38))(0x202b9000);
  *(undefined4 *)(param_1 + 0x34) = 0;
  return;
}


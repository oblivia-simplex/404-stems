// FUN_6805f21c @ 0x6805f21c (20 bytes)

void FUN_6805f21c(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x84) != 0) {
    *(undefined4 *)(param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 0x10) = 0;
    FUN_6805ebba(param_1 + 0x84);
    return;
  }
  return;
}


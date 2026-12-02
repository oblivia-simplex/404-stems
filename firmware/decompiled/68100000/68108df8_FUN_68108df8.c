// FUN_68108df8 @ 0x68108df8 (62 bytes)

undefined4 FUN_68108df8(int *param_1,int param_2)

{
  if (param_2 != 0x22) {
    if (param_2 == 0x31) {
      (**(code **)(*param_1 + 0x158))();
    }
    FUN_680a34b8();
    return 1;
  }
  if (param_1[0x69b] != 0) {
    FUN_68096e48();
    FUN_680a34b8();
    return 1;
  }
  (**(code **)(*param_1 + 0x118))();
  FUN_680a34b8();
  return 1;
}


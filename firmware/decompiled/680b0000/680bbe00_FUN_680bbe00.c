// FUN_680bbe00 @ 0x680bbe00 (30 bytes)

void FUN_680bbe00(int *param_1)

{
  if (*(char *)((int)param_1 + 0x1e69) == '\0') {
    return;
  }
  (**(code **)(*param_1 + 0xcc))();
  *(undefined1 *)((int)param_1 + 0x1e69) = 0;
  return;
}


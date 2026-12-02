// FUN_6809be68 @ 0x6809be68 (22 bytes)

void FUN_6809be68(int *param_1)

{
  bool bVar1;
  
  bVar1 = *param_1 == 0;
  if (!bVar1) {
    bVar1 = param_1[10] == -1;
  }
  if (!bVar1) {
    FUN_67feb2f8(*param_1);
    return;
  }
  return;
}


// FUN_6807f3a2 @ 0x6807f3a2 (56 bytes)

void FUN_6807f3a2(uint *param_1,uint param_2,uint param_3)

{
  bool bVar1;
  
  for (; (((uint)param_1 & 3) != 0 && (param_3 != 0)); param_3 = param_3 - 1) {
    *(char *)param_1 = (char)param_2;
    param_1 = (uint *)((int)param_1 + 1);
  }
  for (; 3 < param_3; param_3 = param_3 - 4) {
    *param_1 = param_2 << 0x18 | param_2 << 0x10 | param_2 << 8 | param_2;
    param_1 = param_1 + 1;
  }
  while (bVar1 = param_3 != 0, param_3 = param_3 - 1, bVar1) {
    *(char *)param_1 = (char)param_2;
    param_1 = (uint *)((int)param_1 + 1);
  }
  return;
}


// FUN_67fb2232 @ 0x67fb2232 (68 bytes)

void FUN_67fb2232(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  FUN_67fb2276(param_2);
  for (puVar1 = (undefined4 *)*param_1;
      (puVar1 != param_1 && (*(byte *)((int)puVar1 + 0x22) <= *(byte *)((int)param_2 + 0x22)));
      puVar1 = (undefined4 *)*puVar1) {
  }
  uVar2 = puVar1[1];
  *param_2 = puVar1;
  param_2[1] = uVar2;
  *(undefined4 **)puVar1[1] = param_2;
  puVar1[1] = param_2;
  return;
}


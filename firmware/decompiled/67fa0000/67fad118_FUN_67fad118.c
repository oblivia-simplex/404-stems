// FUN_67fad118 @ 0x67fad118 (84 bytes)

undefined4 FUN_67fad118(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = DAT_67fad518;
  puVar2 = (undefined4 *)*param_1;
  puVar2[0xd] = DAT_67fad518;
  puVar2[0xe] = uVar1;
                    /* "\W$" */
  if (*(char *)(DAT_67fad51c + (uint)*(byte *)(param_1 + 0x22)) == '\x02') {
    FUN_67fb0688(param_1,2);
    uVar1 = 0;
    puVar2[0x16] = *(undefined4 *)(DAT_67fad520 + (uint)*(byte *)(param_1 + 0x22) * 0xc + 0x28);
  }
  else {
    FUN_67fb0688(param_1,1);
    uVar1 = *(undefined4 *)(DAT_67fad520 + (uint)*(byte *)(param_1 + 0x22) * 0x10);
  }
  *puVar2 = uVar1;
  return 0;
}


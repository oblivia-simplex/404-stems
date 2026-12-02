// FUN_67fce420 @ 0x67fce420 (56 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fce420(void)

{
  undefined4 *puVar1;
  
  uRam805968a4 = 1;
  for (puVar1 = _DAT_833b70b0; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    if (*(char *)((int)puVar1 + 0x32) == '\x02') {
      FUN_67fd0c10(puVar1[1]);
    }
  }
  DataSynchronizationBarrier(0xf);
  uRam805968a4 = 0;
  return;
}


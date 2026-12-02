// FUN_67fc8ec8 @ 0x67fc8ec8 (158 bytes)

void FUN_67fc8ec8(void)

{
  int iVar1;
  
  thunk_EXT_FUN_00001106(uRam80591d54,1);
  FUN_67fcaa30();
  bRam400e801c = bRam400e801c | 3;
  bRam400e801f = bRam400e801f | 3;
  iVar1 = iRam80591d5c * 0x1000;
  iRam400e9000 = iVar1 + 0x20000000;
  iRam400e9020 = iVar1 + 0x20002000;
  iRam400e9040 = iVar1 + 0x20004000;
  iRam400e9060 = iVar1 + 0x20006000;
  uRam400e801b = 0;
  DataSynchronizationBarrier(0xf);
  return;
}


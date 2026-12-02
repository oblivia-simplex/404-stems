// FUN_680656a2 @ 0x680656a2 (36 bytes)

void FUN_680656a2(int param_1)

{
  short *psVar1;
  undefined4 uVar2;
  
  psVar1 = (short *)FUN_68060c84();
  uVar2 = thunk_EXT_FUN_0000e57e
                    (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),
                     (char)psVar1[0x17]);
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
  *(ushort *)(param_1 + 0x30) = *(ushort *)(param_1 + 0x20) & *psVar1 - 1U;
  return;
}


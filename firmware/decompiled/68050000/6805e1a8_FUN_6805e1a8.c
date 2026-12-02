// FUN_6805e1a8 @ 0x6805e1a8 (94 bytes)

void FUN_6805e1a8(void)

{
  int iVar1;
  
  if (cRam80591e90 == '\x01') {
    cRam80591e90 = 0;
    FUN_68060928();
    FUN_67fd78c8();
    FUN_67fd76d0();
    FUN_680a6c60();
    func_0x68069a90();
    uRam80d3db40 = 0;
    FUN_67fd5d70();
    func_0x67fd8f40();
    iVar1 = FUN_68086420();
    if ((iVar1 != 0) && (iVar1 = FUN_68084958(), iVar1 == 0)) {
      FUN_67fe0ca8(0xfc);
    }
    (*(code *)&LAB_0001ba80)(&DAT_202acd00,0x100);
    return;
  }
  return;
}


// FUN_6801af90 @ 0x6801af90 (94 bytes)

void FUN_6801af90(void)

{
  uint uVar1;
  
  FUN_680d4b70(&DAT_82e009d0);
  uVar1 = FUN_680a6c50();
  if (uVar1 < 0x80) {
    prj_set_param(0x82e2cd08,0x81,uVar1,0);
  }
  FUN_6814aa90();
  func_0x67fdfcd8();
  func_0x681445e8(0x82e0e71c);
  uRam80591801 = 0;
  return;
}


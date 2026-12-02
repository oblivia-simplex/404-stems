// FUN_68143090 @ 0x68143090 (86 bytes)

void FUN_68143090(void)

{
  if (cRam80591d1a != '\0') {
    return;
  }
  FUN_681432d0();
  FUN_6808a878();
  func_0x6808a8a0(0,0);
  if (cRam80591d19 == '\0') {
    cRam80591d19 = '\x01';
    func_0x6808a8a0(0,0);
  }
  uRam80b62ed4 = 0x101;
  func_0x68143190();
  uRam80591d1c = uRam80591d1c | 8;
  cRam80591d1a = 1;
  return;
}


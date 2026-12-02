// FUN_67fb268a @ 0x67fb268a (62 bytes)

undefined4 FUN_67fb268a(uint param_1)

{
  char in_ZR;
  
  if (in_ZR != '\0') {
    FUN_67fb08de(s___<<_SYSTEM_RESTART_>>_67fb26de + 2);
    func_0x67fb2820(0xffffffff);
    return 0xffffffd7;
  }
  if (param_1 == 0xfffffffd) {
    FUN_67fb08de(s_<<_SYSTEM_REBOOT_>>_67fb26f8);
  }
  else if ((param_1 != 0xfffffffe) && (param_1 >> 0x18 != 0xff)) {
    return 0xffffffef;
  }
  return 0xfffffff7;
}


// FUN_6805e39e @ 0x6805e39e (52 bytes)

undefined4 FUN_6805e39e(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int local_10;
  int local_c;
  
  local_10 = param_3;
  local_c = param_4;
  iVar1 = FUN_6805971c(*(undefined4 *)(param_1 + 0x94),&local_10);
  if (iVar1 == 0) {
    if (local_10 == 0) {
      return 0;
    }
    iVar1 = FUN_680596fc(*(undefined4 *)(param_1 + 0x94),&local_c);
    if (iVar1 == 0) {
      if (local_c == 0) {
        return 0x21;
      }
      return 0x22;
    }
  }
  return 0xb;
}


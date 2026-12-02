// FUN_67fdbe08 @ 0x67fdbe08 (28 bytes)

void FUN_67fdbe08(char *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 != '.') {
    return;
  }
  if (param_1[1] == '\0') {
    if (param_1[4] == -1) {
      uVar1 = 0xd;
    }
    else {
      uVar1 = 0xe;
    }
    FUN_68085768(uVar1);
    return;
  }
  return;
}


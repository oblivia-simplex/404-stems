// FUN_68056300 @ 0x68056300 (24 bytes)

void FUN_68056300(undefined4 *param_1)

{
  byte extraout_var;
  
  FUN_680a3478(*param_1);
  if (*(char *)(param_1 + 1) != '\0') {
    return;
  }
  *(byte *)(param_1 + 1) = extraout_var >> 7;
  return;
}


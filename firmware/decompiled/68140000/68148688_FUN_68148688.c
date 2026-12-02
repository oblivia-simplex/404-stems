// FUN_68148688 @ 0x68148688 (64 bytes)

void FUN_68148688(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 2) != '\0') {
    FUN_68148670(param_1);
    iVar1 = FUN_680351d8(0x802496fc);
    if (iVar1 == 0) {
      if (DAT_805968dc != '\0') {
        DAT_805968dc = '\0';
      }
    }
    else {
      DAT_805968dc = '\x01';
    }
    FUN_6809ae30(param_1);
    return;
  }
  return;
}


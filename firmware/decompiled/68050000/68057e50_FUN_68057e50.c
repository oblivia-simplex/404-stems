// FUN_68057e50 @ 0x68057e50 (44 bytes)

int FUN_68057e50(uint param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_68053ff0();
  if (iVar1 == 0) {
    iVar1 = FUN_6805798a(param_1,param_2);
    if (iVar1 == 0) {
      iVar1 = DAT_680540b0 + (param_1 & 0xff) * 0x18;
      *(uint *)(iVar1 + 0x10) = *(uint *)(iVar1 + 0x10) & 0xfffffffd;
      return 0;
    }
    FUN_68054008();
  }
  return iVar1;
}


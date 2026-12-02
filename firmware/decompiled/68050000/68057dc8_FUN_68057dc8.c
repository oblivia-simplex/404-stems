// FUN_68057dc8 @ 0x68057dc8 (44 bytes)

int FUN_68057dc8(uint *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *param_1;
  iVar1 = FUN_68053ff0(uVar2);
  if (iVar1 == 0) {
    iVar1 = FUN_680577f6(param_1);
    if (iVar1 == 0) {
      iVar1 = DAT_680540b0 + (uVar2 & 0xff) * 0x18;
      *(uint *)(iVar1 + 0x10) = *(uint *)(iVar1 + 0x10) & 0xfffffffd;
      return 0;
    }
    FUN_68054008();
  }
  return iVar1;
}


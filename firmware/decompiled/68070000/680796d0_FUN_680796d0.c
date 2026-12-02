// FUN_680796d0 @ 0x680796d0 (60 bytes)

int FUN_680796d0(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  sVar1 = FUN_6807f36c();
  iVar2 = DAT_68079940 + 0x30;
  FUN_680786c8();
  if (3 < (uint)(int)(short)(sVar1 + -0x41)) {
    FUN_68078700(iVar2);
    return 0;
  }
  iVar3 = DAT_68079940 + DAT_68079964 * (short)(sVar1 + -0x41) * 8;
  FUN_68078700(iVar2);
  return iVar3 + 0x1268;
}


// FUN_68078744 @ 0x68078744 (100 bytes)

void FUN_68078744(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = DAT_68078b30;
  FUN_680786c8();
  iVar2 = FUN_6807f36c((int)*(char *)(DAT_68078b2c + -0x9c + param_1));
  iVar4 = DAT_68078b30 + (iVar2 + -0x41) * 0x478 + 0x18;
  FUN_680754b2(param_1,iVar4);
  for (iVar3 = *(int *)(DAT_68078b34 + 600); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x120c)) {
    thunk_EXT_FUN_0000f75c(iVar3 + (iVar2 + -0x41) * 0x478 + 8,iVar4,0x478);
  }
  FUN_68078700(iVar1);
  return;
}


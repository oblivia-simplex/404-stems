// FUN_68057d90 @ 0x68057d90 (56 bytes)

int FUN_68057d90(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_210 [516];
  
  uVar2 = *param_1;
  iVar1 = FUN_68053ff0(uVar2);
  if (iVar1 == 0) {
    iVar1 = FUN_680576bc(param_1,auStack_210,0x200);
    if (iVar1 == 0) {
      iVar1 = FUN_68054008(uVar2);
    }
    else {
      FUN_68054008(uVar2);
    }
  }
  return iVar1;
}


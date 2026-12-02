// FUN_68059a1c @ 0x68059a1c (36 bytes)

int FUN_68059a1c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_6805918c(param_1,*(undefined4 *)(param_1 + 0x1c),param_4);
  uVar2 = (param_2 + param_3) - 1;
  if (uVar1 < uVar2) {
    param_3 = (param_3 - ((uVar2 - uVar1) + 1)) + 1;
  }
  return param_3;
}


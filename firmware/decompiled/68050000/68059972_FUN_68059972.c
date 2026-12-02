// FUN_68059972 @ 0x68059972 (48 bytes)

int FUN_68059972(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_18;
  
  if (param_4 != 0) {
    iStack_18 = param_4;
    iVar1 = FUN_68059be8(param_1,&iStack_18);
    if (iVar1 == 0) {
      uVar2 = FUN_680591b8(iStack_18,param_2,param_3);
      iVar1 = FUN_680588fc(*(undefined4 *)(iStack_18 + 4),uVar2,param_4);
    }
    return iVar1;
  }
  return 1;
}


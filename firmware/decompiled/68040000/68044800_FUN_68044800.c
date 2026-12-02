// FUN_68044800 @ 0x68044800 (62 bytes)

void FUN_68044800(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  
  if (param_3 <= param_5) {
    uVar2 = 0;
    do {
      iVar1 = param_3 + uVar2;
      uVar2 = uVar2 + 1;
      (**(code **)(*param_1 + 0x17c))(param_1,param_2,iVar1,param_4,uVar2 & 1);
    } while ((param_5 - param_3) + 1U != uVar2);
  }
  return;
}


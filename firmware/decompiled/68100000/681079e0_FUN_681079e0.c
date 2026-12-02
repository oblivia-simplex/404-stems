// FUN_681079e0 @ 0x681079e0 (66 bytes)

int FUN_681079e0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_680c0460(param_1 + 0x40,*param_2);
  if (iVar1 != 0) {
    uVar2 = func_0x680bf8f0(param_1 + 0x40);
    FUN_68080590(param_1,0,(int)*(char *)(param_1 + 0x8e0),0x10,uVar2,1);
    return iVar1;
  }
  FUN_6809f990(0x75);
  return 0;
}


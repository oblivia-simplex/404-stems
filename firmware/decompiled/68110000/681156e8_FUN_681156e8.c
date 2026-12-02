// FUN_681156e8 @ 0x681156e8 (48 bytes)

bool FUN_681156e8(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if ((param_2 == 0) && (iVar2 = *(int *)(param_1 + 0x1a6c), iVar2 != 0)) {
    iVar1 = func_0x6811d048(iVar2);
    func_0x6811d0a0(iVar2,iVar1 + param_3);
    return true;
  }
  return param_2 == 0;
}


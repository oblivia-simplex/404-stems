// FUN_6805f578 @ 0x6805f578 (146 bytes)

undefined4 FUN_6805f578(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_18;
  undefined2 local_14;
  
  if (*(int *)(param_1 + 0x474) == 2) {
    local_18 = 0xc30002;
    local_14 = 0xffff;
    iVar3 = *(int *)(param_1 + 0x484);
    iVar1 = FUN_6809f890(0x82e02518,&local_18);
    if (iVar3 == iVar1) {
      local_18 = 0xd10002;
    }
    else {
      local_18 = 0xc40002;
      local_14 = 0xffff;
      iVar3 = *(int *)(param_1 + 0x484);
      iVar1 = FUN_6809f890(0x82e02518,&local_18);
      if (iVar3 != iVar1) {
        return 0xffffffff;
      }
      local_18 = 0xd20002;
    }
  }
  else {
    local_18 = 0xa20002;
  }
  local_14 = param_2;
  uVar2 = FUN_6809f890(0x82e02518,&local_18);
  return uVar2;
}


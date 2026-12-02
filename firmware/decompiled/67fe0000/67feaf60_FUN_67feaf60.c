// FUN_67feaf60 @ 0x67feaf60 (78 bytes)

undefined4 FUN_67feaf60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  local_28 = param_1;
  uStack_24 = param_2;
  uStack_20 = param_3;
  uStack_1c = param_4;
  iVar2 = FUN_68082d60(param_2);
  iVar1 = DAT_67feafb0;
  uVar4 = 0;
  if (iVar2 == 0) {
    *(undefined4 *)(DAT_67feafb0 + 0x228) = 10;
  }
  else {
    iVar3 = FUN_6807b848(&uStack_24,param_1,1);
    if (iVar3 == 0) {
      iVar3 = FUN_6806361e(&uStack_24,iVar2,&local_28);
    }
    else {
      *(int *)(iVar1 + 0x228) = iVar3;
      local_28 = 0;
    }
    uVar4 = FUN_68082e36(iVar3,local_28);
  }
  return uVar4;
}


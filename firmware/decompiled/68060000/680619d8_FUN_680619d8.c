// FUN_680619d8 @ 0x680619d8 (186 bytes)

int FUN_680619d8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint local_68 [22];
  
  if ((*(byte *)(param_2 + 0x208) & 0x19) != 0) {
    return 0xb;
  }
  iVar2 = FUN_680619bc(param_2);
  if (iVar2 == 0) {
    local_68[0] = *(uint *)(param_2 + 0x234);
    iVar2 = *(int *)(param_2 + 0x22c);
    if (*(char *)(*(int *)(param_3 + 4) + 0x2d) == '\x03') {
      iVar1 = FUN_68076b86(param_2);
    }
    else {
      iVar1 = FUN_68075c48();
    }
    if (((iVar1 == 0) && (1 < local_68[0])) && (local_68[0] < *(int *)(iVar2 + 0x48) + 2U)) {
      if (*(char *)(*(int *)(param_3 + 4) + 0x2d) == '\x03') {
        iVar1 = param_2 + 0x210;
        param_2 = param_2 + 0x242;
      }
      else {
        param_2 = 0;
        iVar1 = 0;
      }
      FUN_6807e1b6(local_68,0,iVar2,local_68,param_2,iVar1,2);
      iVar1 = FUN_6807d01c(local_68,local_68[0],0);
      FUN_6807e12e(local_68);
    }
    return iVar1;
  }
  return 0x13;
}


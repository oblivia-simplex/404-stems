// FUN_6806e276 @ 0x6806e276 (142 bytes)

int FUN_6806e276(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_68 [21];
  
  local_68[0] = *(undefined4 *)(param_1 + 0x234);
  uVar2 = *(undefined4 *)(param_1 + 0x22c);
  if (*(char *)(*(int *)(param_2 + 4) + 0x2d) == '\x03') {
    iVar1 = FUN_68076b86(param_1);
  }
  else {
    iVar1 = FUN_68075c48();
  }
  if (iVar1 == 0) {
    if (*(char *)(*(int *)(param_2 + 4) + 0x2d) == '\x03') {
      FUN_6807e1b6(local_68,0,uVar2,local_68,param_1 + 0x242,param_1 + 0x210,1);
    }
    else {
      FUN_6807e1b6(local_68,0,uVar2,local_68,0,0,1);
    }
    iVar1 = FUN_6807d01c(local_68,local_68[0],0);
    FUN_6807e12e(local_68);
  }
  return iVar1;
}


// FUN_68057c38 @ 0x68057c38 (116 bytes)

int FUN_68057c38(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_2d0 [512];
  undefined1 auStack_d0 [92];
  undefined1 auStack_74 [92];
  undefined4 local_18;
  
  iVar1 = FUN_68053fc8(param_1,&local_18);
  if ((iVar1 == 0) && (iVar1 = FUN_6805c39a(local_18,auStack_74,auStack_2d0,0x200), iVar1 == 0)) {
    FUN_68057284(auStack_74,auStack_d0);
    *param_2 = param_1;
    iVar1 = *(int *)(param_3 + 4);
    if ((iVar1 == 2) || (iVar1 == 4)) {
      iVar1 = FUN_68057a6a(local_18,param_2,param_3,auStack_d0,auStack_2d0,0x200);
    }
    else if (iVar1 == 8) {
      iVar1 = FUN_68057b84(local_18,param_2,param_3,auStack_d0,auStack_2d0,0x200);
    }
    else {
      iVar1 = 1;
    }
    param_2[1] = 0;
  }
  return iVar1;
}


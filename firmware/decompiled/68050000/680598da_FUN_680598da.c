// FUN_680598da @ 0x680598da (152 bytes)

int FUN_680598da(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *local_28;
  
  if (((param_4 != (int *)0x0) && (param_5 != (undefined4 *)0x0)) && (param_6 != (undefined4 *)0x0))
  {
    *param_4 = 0;
    *param_5 = 0;
    *param_6 = 0;
    local_28 = param_4;
    iVar1 = FUN_68059be8(param_1,&local_28);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_680589a2(local_28[1]);
    if (iVar1 != 0) {
      iVar5 = *(int *)(iVar1 + 0x1c);
      if (iVar5 == -1) {
        iVar5 = FUN_680599e4(local_28,param_3,param_2);
      }
      if ((iVar5 != 0) && (iVar2 = FUN_680591de(local_28,iVar5,param_2), iVar2 != 0)) {
        *param_4 = iVar2;
        uVar4 = *(uint *)(iVar1 + 0x20);
        if (uVar4 == 0xffffffff) {
          uVar3 = 0xffffffff;
        }
        else {
          if (uVar4 < (uint)local_28[6]) {
            for (; uVar4 < (uint)local_28[6]; uVar4 = uVar4 + iVar5) {
            }
          }
          uVar3 = FUN_6805918c(local_28,uVar4,param_2);
        }
        *param_5 = uVar3;
      }
      *param_6 = *(undefined4 *)(iVar1 + 0x18);
      return 0;
    }
  }
  return 1;
}


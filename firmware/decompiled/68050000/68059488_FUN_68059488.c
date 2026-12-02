// FUN_68059488 @ 0x68059488 (154 bytes)

undefined8
FUN_68059488(undefined4 param_1,int *param_2,int param_3,int param_4,int param_5,undefined4 *param_6
            )

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *local_30;
  int local_2c;
  int local_28;
  
  local_30 = param_2;
  if ((((param_2 == (int *)0x0) || (param_4 == 0)) || (param_5 == 0)) ||
     (param_6 == (undefined4 *)0x0)) {
    iVar1 = 1;
  }
  else {
    local_2c = param_3;
    local_28 = param_4;
    iVar1 = FUN_68059be8(param_1,&local_2c);
    if (iVar1 == 0) {
      iVar1 = FUN_68059a06(local_2c,param_3,param_5);
      if (iVar1 == 0) {
        iVar1 = 0x12;
      }
      else {
        iVar1 = FUN_68058a9a(*(undefined4 *)(local_2c + 4),param_1);
        if (iVar1 == 0) {
          uVar2 = FUN_68059a1c(local_2c,param_3,param_4,param_5);
          uVar3 = FUN_680591b8(local_2c,param_3,param_5);
          uVar2 = FUN_680599e4(local_2c,uVar2,param_5);
          local_28 = 0;
          local_30 = &local_28;
          iVar1 = FUN_68058738(*(undefined4 *)(local_2c + 4),param_2,uVar3,uVar2);
          uVar2 = FUN_680591de(local_2c,local_28,param_5);
          *param_6 = uVar2;
        }
      }
    }
  }
  return CONCAT44(local_30,iVar1);
}


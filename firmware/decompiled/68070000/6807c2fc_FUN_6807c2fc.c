// FUN_6807c2fc @ 0x6807c2fc (132 bytes)

int FUN_6807c2fc(int param_1,undefined4 param_2,int param_3,uint *param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint extraout_r12;
  int local_20;
  
  iVar2 = 0;
  local_20 = -1;
  *param_4 = 0xffffffff;
  if ((*(int *)(param_1 + 0x20) != 0) &&
     (FUN_6807c264(param_1,param_3 + 1,param_4,&local_20), param_3 + 1 != local_20)) {
    *param_4 = extraout_r12;
  }
  if (*param_4 == 0xffffffff) {
    if (param_5 == 0) {
      iVar2 = FUN_6807c2bc(*(undefined4 *)(param_1 + 0x34),param_2,param_4);
    }
    else {
      iVar2 = FUN_6807bf90(*(undefined4 *)(param_1 + 0x34),param_2,param_4,param_5);
    }
    if ((((iVar2 == 0) && (*(int *)(param_1 + 0x20) != 0)) && (uVar1 = *param_4, 1 < uVar1)) &&
       (uVar1 < *(int *)(*(int *)(param_1 + 0x34) + 0x48) + 2U)) {
      FUN_6807c1e8(param_1,uVar1,param_3 + 1);
    }
  }
  return iVar2;
}


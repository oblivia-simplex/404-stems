// FUN_6807e360 @ 0x6807e360 (180 bytes)

int FUN_6807e360(uint param_1,uint param_2,int param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_2c;
  int local_28;
  
  local_2c = -1;
  local_28 = 0;
  if (((((param_1 & 0xffff) >> 8 == 6) && (iVar1 = FUN_68079ac6(), iVar1 != 0)) && (1 < param_2)) &&
     (((param_2 < *(int *)(iVar1 + 0x48) + 2U && (param_3 != 0)) &&
      ((param_4 != (int *)0x0 && (param_5 != (int *)0x0)))))) {
    FUN_680786c8();
    iVar2 = FUN_680793c4(iVar1);
    if (iVar2 == 0) {
      iVar2 = *(int *)(iVar1 + 0x48);
      uVar4 = (param_2 + param_3) - 1;
      if (iVar2 + 1U < uVar4) {
        iVar3 = uVar4 - iVar2;
        uVar4 = iVar2 + 1;
        param_3 = (param_3 - iVar3) + 1;
      }
      iVar2 = FUN_6807c078(iVar1,param_2,uVar4,param_3,1,&local_2c,&local_28);
    }
    FUN_68078700(iVar1 + 0xaa090);
    *param_4 = local_2c;
    if (local_2c == -1) {
      *param_5 = 0;
    }
    else {
      *param_5 = (local_28 - local_2c) + 1;
    }
  }
  else {
    iVar2 = 10;
  }
  return iVar2;
}


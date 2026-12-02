// FUN_6807abf6 @ 0x6807abf6 (230 bytes)

int FUN_6807abf6(undefined4 param_1,uint param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_30;
  int local_2c;
  
  iVar5 = 0;
  local_30 = 0;
  local_2c = param_4;
  iVar1 = FUN_68079a72(&local_30);
  iVar2 = FUN_680796d0(param_1);
  if (((iVar2 == 0) || ((*(byte *)(iVar2 + 0xaa088) & 1) == 0)) ||
     ((param_2 != 0 && ((param_2 & 1) == 0)))) {
    iVar5 = 10;
    iVar4 = 10;
    goto LAB_6807acd0;
  }
  local_2c = iVar2 + 0xaa090;
  FUN_680786c8();
  *(int *)(iVar2 + 0xaa06c) = iVar1;
  *(undefined4 *)(iVar2 + 0xaa070) = local_30;
  *(undefined2 *)(iVar2 + 0xaa0b0) = 0x26;
  iVar4 = 0;
  if ((int)((uint)*(byte *)(iVar2 + 0xaa088) << 0x1e) < 0) {
    iVar3 = FUN_67ff86f2(iVar2);
    if (iVar3 != 0) {
      FUN_68078b68(iVar2);
    }
    if ((int)((uint)*(byte *)(iVar2 + 0xaa088) << 0x1e) < 0) {
      if (*(int *)(iVar2 + 0xaa038) < 1) {
        if ((0 < *(int *)(iVar2 + 0xaa030)) || (0 < *(int *)(iVar2 + 0xaa034))) {
          iVar5 = 0x13;
          goto LAB_6807ac9c;
        }
      }
      else {
        iVar5 = 0x31;
LAB_6807ac9c:
        iVar4 = iVar5;
        if ((param_2 & 1) == 0) goto LAB_6807acc2;
      }
      iVar4 = FUN_68078d06(iVar2,0x26,param_2);
      iVar3 = iVar5;
      if (((iVar5 != 0) || (iVar5 = iVar4, iVar3 = iVar4, iVar4 != 0)) &&
         (iVar5 = iVar3, (param_2 & 1) != 0)) {
        iVar5 = 1;
        iVar4 = iVar3;
      }
    }
  }
LAB_6807acc2:
  *(undefined4 *)(iVar2 + 0xaa070) = 0;
  *(int *)(iVar2 + 0xaa0b4) = iVar5;
  FUN_68078700(local_2c);
LAB_6807acd0:
  if (param_3 != (int *)0x0) {
    *param_3 = iVar4;
  }
  if (iVar4 != 0) {
    *(int *)(iVar1 + 0x11e8) = iVar4;
  }
  return iVar5;
}


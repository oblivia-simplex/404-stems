// FUN_6807e4c4 @ 0x6807e4c4 (152 bytes)

int FUN_6807e4c4(uint param_1,uint param_2,uint param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uStack_30;
  uint *puStack_2c;
  
  iVar3 = 0;
  uVar2 = 0;
  uStack_30 = 0xffffffff;
  if ((((((param_1 & 0xffff) >> 8 != 6) ||
        (puStack_2c = param_4, iVar1 = FUN_68079ac6(), iVar1 == 0)) || (param_2 < 2)) ||
      ((*(int *)(iVar1 + 0x48) + 2U <= param_2 || (param_3 == 0xffffffff)))) ||
     (param_4 == (uint *)0x0)) {
    return 10;
  }
  puStack_2c = (uint *)(iVar1 + 0xaa090);
  FUN_680786c8();
  if (param_3 != 0) {
    for (; uVar2 <= param_3 - 1; uVar2 = uVar2 + 1) {
      iVar3 = FUN_6807c2bc(iVar1,param_2,&uStack_30);
      if (((iVar3 != 0) || (uStack_30 < 2)) || (*(int *)(iVar1 + 0x48) + 2U <= uStack_30)) {
        *param_4 = 0xffffffff;
        break;
      }
      param_2 = uStack_30;
    }
    if (uVar2 != param_3) goto LAB_6807e54a;
  }
  *param_4 = param_2;
LAB_6807e54a:
  FUN_68078700(puStack_2c);
  return iVar3;
}


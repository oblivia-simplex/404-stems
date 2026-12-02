// FUN_68054450 @ 0x68054450 (204 bytes)

int FUN_68054450(int param_1,uint param_2,uint param_3,uint *param_4,uint *param_5,int param_6)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint *puStack_28;
  
  if (((((param_1 == 0) || (param_2 < 2)) ||
       (iStack_34 = param_1, uStack_30 = param_2, uStack_2c = param_3, puStack_28 = param_4,
       iVar2 = FUN_6805dd54(), iVar2 + 2U <= param_2)) ||
      ((uStack_2c == 0 || (param_4 == (uint *)0x0)))) || (param_5 == (uint *)0x0)) {
    iVar2 = 1;
  }
  else {
    *param_4 = 0xffffffff;
    uVar3 = 0;
    *param_5 = 0;
    uVar7 = 0xffffffff;
    uVar5 = 0;
    bVar1 = false;
    iVar2 = FUN_6805dd54(iStack_34);
    uVar4 = param_2;
    uVar6 = iVar2 + 1;
    while (uVar4 <= uVar6) {
      iVar2 = FUN_680543ac(iStack_34,uVar4,&iStack_38);
      if (iVar2 != 0) {
        return iVar2;
      }
      if (iStack_38 == 0) {
        if (*param_4 == 0xffffffff) {
          *param_4 = uVar4;
        }
        uVar3 = uVar3 + 1;
        if (uStack_2c <= uVar3) {
          *param_5 = uVar3;
          goto LAB_68054518;
        }
      }
      else {
        if (uVar5 < uVar3) {
          uVar7 = *param_4;
          uVar5 = uVar3;
        }
        uVar3 = 0;
        *param_4 = 0xffffffff;
      }
      if (((bVar1) || (uVar4 != uVar6)) || ((param_6 == 0 || (param_2 == 2)))) {
        uVar4 = uVar4 + 1;
      }
      else {
        uVar4 = 2;
        bVar1 = true;
        uVar6 = param_2;
      }
    }
    if (uVar5 < uVar3) {
      uVar7 = *param_4;
      uVar5 = uVar3;
    }
    if (uVar5 != 0) {
      *param_4 = uVar7;
      *param_5 = uVar5;
    }
LAB_68054518:
    iVar2 = 0;
  }
  return iVar2;
}


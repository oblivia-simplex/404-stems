// FUN_68055558 @ 0x68055558 (214 bytes)

int FUN_68055558(int *param_1,int *param_2,uint *param_3,int *param_4,uint *param_5,int *param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uStack_44;
  int iStack_40;
  uint uStack_3c;
  uint uStack_38;
  int *piStack_34;
  int *piStack_30;
  uint *puStack_2c;
  int *piStack_28;
  
  uVar3 = *param_3;
  if ((uVar3 == 0) || (uVar1 = *param_5, uVar1 == 0)) {
    iVar2 = 0;
    *param_6 = 0;
  }
  else {
    iVar4 = 0;
    iVar7 = 0;
    iVar5 = 0;
    iVar6 = *param_2;
    iVar8 = *param_4;
    piStack_34 = param_1;
    piStack_30 = param_2;
    puStack_2c = param_3;
    piStack_28 = param_4;
    do {
      iStack_40 = 1;
      iVar2 = (**(code **)(*piStack_34 + 8))(&uStack_3c,&uStack_44,iVar6 + iVar4,uVar3,&iStack_40);
      if (iVar2 == 0) {
        if (((uVar3 < uStack_44) || (0x10ffff < uStack_3c)) || (uStack_3c - 0xd800 < 0x800)) {
LAB_680555fa:
          iVar2 = 0x39;
        }
        else {
          iVar2 = (**(code **)(piStack_34[1] + 4))
                            (iVar8 + iVar7,&uStack_38,uStack_3c,uVar1,&iStack_40);
          if (iVar2 == 0) {
            if (uVar1 < uStack_38) goto LAB_680555fa;
            uVar1 = uVar1 - uStack_38;
            iVar7 = iVar7 + uStack_38;
            uVar3 = uVar3 - uStack_44;
            iVar4 = iVar4 + uStack_44;
          }
        }
      }
      if (iStack_40 == 0) {
        iVar5 = iVar5 + 1;
      }
      if (iVar2 != 0) {
        if ((uVar3 == 0) || (uVar1 != 0)) goto LAB_68055618;
        break;
      }
      if (uVar3 == 0) goto LAB_68055618;
    } while (uVar1 != 0);
    iVar2 = 0x3b;
LAB_68055618:
    *puStack_2c = uVar3;
    *param_5 = uVar1;
    *piStack_30 = iVar6 + iVar4;
    *piStack_28 = iVar8 + iVar7;
    *param_6 = iVar5;
  }
  return iVar2;
}


// FUN_68055b60 @ 0x68055b60 (246 bytes)

undefined4
FUN_68055b60(int param_1,uint param_2,uint param_3,uint param_4,int param_5,uint *param_6,
            uint *param_7)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  bVar1 = true;
  uVar2 = 0;
  uVar3 = 0xffffffff;
  uVar4 = 0;
  uVar5 = 0xffffffff;
LAB_68055c44:
  do {
    if (param_3 < param_2) goto LAB_68055c48;
    uVar8 = param_2 & 0x1f;
    uVar6 = *(uint *)(*(int *)(param_1 + 0xc) + (param_2 >> 5) * 4);
    if (uVar6 == 0) {
      if (uVar3 != 0xffffffff) {
        if (param_5 == 1) {
          bVar1 = false;
          uVar4 = uVar2;
          uVar5 = uVar3;
        }
        else if (uVar4 < uVar2) {
          uVar4 = uVar2;
          uVar5 = uVar3;
        }
        uVar2 = 0;
        uVar3 = 0xffffffff;
      }
      iVar7 = 0x20 - uVar8;
    }
    else {
      if (uVar6 != 0xffffffff) {
        while( true ) {
          if (!bVar1) goto LAB_68055c48;
          if (0x1f < uVar8) break;
          if ((uVar6 >> (uVar8 & 0xff) & 1) == 0) {
            if (uVar3 != 0xffffffff) {
              if (param_5 == 1) {
                bVar1 = false;
                uVar4 = uVar2;
                uVar5 = uVar3;
              }
              else if (uVar4 < uVar2) {
                uVar4 = uVar2;
                uVar5 = uVar3;
              }
              uVar2 = 0;
              uVar3 = 0xffffffff;
            }
          }
          else {
            if (uVar3 == 0xffffffff) {
              uVar3 = param_2;
            }
            uVar2 = uVar2 + 1;
            if (param_4 <= uVar2) {
              bVar1 = false;
              uVar4 = uVar2;
              uVar5 = uVar3;
            }
          }
          param_2 = param_2 + 1;
          uVar8 = uVar8 + 1;
        }
        if ((uVar3 != 0xffffffff) && ((param_5 == 1 || (uVar4 < uVar2)))) {
          uVar4 = uVar2;
          uVar5 = uVar3;
        }
        goto LAB_68055c44;
      }
      if (uVar3 == 0xffffffff) {
        uVar3 = param_2;
      }
      iVar7 = 0x20 - uVar8;
      uVar2 = uVar2 + iVar7;
      if (param_4 <= uVar2) {
        bVar1 = false;
        uVar4 = uVar2;
        uVar5 = uVar3;
      }
    }
    param_2 = param_2 + iVar7;
    if (!bVar1) {
LAB_68055c48:
      *param_6 = uVar5;
      *param_7 = uVar4;
      return 0;
    }
  } while( true );
}


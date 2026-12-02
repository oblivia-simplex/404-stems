// FUN_6805ee92 @ 0x6805ee92 (564 bytes)

int FUN_6805ee92(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,int param_5,
                int *param_6)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
  
  puVar6 = (ushort *)0x0;
  uVar8 = param_4 + param_5;
  *param_6 = 0;
  iVar3 = param_5;
  do {
    puVar6 = (ushort *)FUN_6805e9a4(param_1,param_2,puVar6);
    if (puVar6 == (ushort *)0x0) {
      if (iVar3 == 0) {
        return 0;
      }
      uVar2 = FUN_6805dce2(param_1);
      iVar3 = FUN_6805e406(param_1,param_3,param_4,param_5,uVar2,param_6);
      if (iVar3 == 0) {
        return 0;
      }
      return iVar3;
    }
    uVar1 = *(uint *)(puVar6 + 0xc);
    if (uVar1 == 0xffffffff) goto LAB_6805f0be;
    if ((uVar1 <= param_4) && (uVar8 <= uVar1 + *(int *)(puVar6 + 10))) {
      uVar8 = FUN_6805dd30(param_1);
      uVar1 = FUN_6805dd30(param_1);
      FUN_6807f378(*(int *)(puVar6 + 2) + (param_4 - *(int *)(puVar6 + 0xc) << (uVar1 & 0xff)),
                   param_3,param_5 << (uVar8 & 0xff));
      *param_6 = *param_6 + iVar3;
      *puVar6 = *puVar6 | 2;
      uVar8 = FUN_6805dd30(param_1);
      uVar7 = (param_4 - *(int *)(puVar6 + 0xc) << (uVar8 & 0xff)) + *(int *)(puVar6 + 2);
      uVar8 = FUN_6805dd30(param_1);
      iVar3 = *(int *)(puVar6 + 0xc);
      uVar1 = FUN_6805dd30(param_1);
      uVar8 = (param_4 - iVar3 << (uVar8 & 0xff)) + (param_5 + -1 << (uVar1 & 0xff)) +
              *(int *)(puVar6 + 2);
      if (*(uint *)(puVar6 + 6) == 0) {
        *(uint *)(puVar6 + 6) = uVar7;
        *(uint *)(puVar6 + 8) = uVar8;
        return 0;
      }
      if (uVar7 < *(uint *)(puVar6 + 6)) {
        *(uint *)(puVar6 + 6) = uVar7;
        return 0;
      }
      if (uVar8 <= *(uint *)(puVar6 + 8)) {
        return 0;
      }
      *(uint *)(puVar6 + 8) = uVar8;
      return 0;
    }
    if ((uVar1 < param_4) || (uVar8 < uVar1 + *(int *)(puVar6 + 10))) {
      if ((param_4 < uVar1) && ((uVar1 < uVar8 && (uVar8 <= uVar1 + *(int *)(puVar6 + 10))))) {
        uVar1 = FUN_6805dd30(param_1);
        iVar4 = *(int *)(puVar6 + 0xc);
        uVar7 = FUN_6805dd30(param_1);
        FUN_6807f378(*(undefined4 *)(puVar6 + 2),
                     (*(int *)(puVar6 + 0xc) - param_4 << (uVar7 & 0xff)) + param_3,
                     uVar8 - iVar4 << (uVar1 & 0xff));
        iVar4 = *(int *)(puVar6 + 0xc);
        *param_6 = (uVar8 - iVar4) + *param_6;
        iVar3 = iVar3 - (uVar8 - iVar4);
        *puVar6 = *puVar6 | 2;
        uVar1 = FUN_6805dd30(param_1);
        *(int *)(puVar6 + 6) = *(int *)(puVar6 + 2);
        uVar1 = ((uVar8 - *(int *)(puVar6 + 0xc)) + -1 << (uVar1 & 0xff)) + *(int *)(puVar6 + 2);
        if ((*(uint *)(puVar6 + 8) == 0) || (*(uint *)(puVar6 + 8) < uVar1)) goto LAB_6805f00e;
      }
      else if ((uVar1 < param_4) &&
              ((param_4 < uVar1 + *(int *)(puVar6 + 10) && (uVar1 + *(int *)(puVar6 + 10) <= uVar8))
              )) {
        uVar1 = FUN_6805dd30(param_1);
        iVar5 = *(int *)(puVar6 + 10);
        iVar4 = *(int *)(puVar6 + 0xc);
        uVar7 = FUN_6805dd30(param_1);
        FUN_6807f378((param_4 - *(int *)(puVar6 + 0xc) << (uVar7 & 0xff)) + *(int *)(puVar6 + 2),
                     param_3,iVar5 - (param_4 - iVar4) << (uVar1 & 0xff));
        iVar4 = *(int *)(puVar6 + 10) - (param_4 - *(int *)(puVar6 + 0xc));
        *param_6 = *param_6 + iVar4;
        iVar3 = iVar3 - iVar4;
        *puVar6 = *puVar6 | 2;
        uVar1 = FUN_6805dd30(param_1);
        uVar1 = ((*(int *)(puVar6 + 10) - (param_4 - *(int *)(puVar6 + 0xc))) + -1 << (uVar1 & 0xff)
                ) + *(int *)(puVar6 + 2);
        if ((*(uint *)(puVar6 + 6) == 0) || (uVar1 < *(uint *)(puVar6 + 6))) goto LAB_6805f08a;
        goto LAB_6805f08c;
      }
    }
    else {
      uVar1 = FUN_6805dd30(param_1);
      iVar4 = *(int *)(puVar6 + 10);
      uVar7 = FUN_6805dd30(param_1);
      FUN_6807f378(*(undefined4 *)(puVar6 + 2),
                   (*(int *)(puVar6 + 0xc) - param_4 << (uVar7 & 0xff)) + param_3,
                   iVar4 << (uVar1 & 0xff));
      iVar4 = *(int *)(puVar6 + 10);
      *param_6 = *param_6 + iVar4;
      iVar3 = iVar3 - iVar4;
      *puVar6 = *puVar6 | 2;
      uVar1 = *(uint *)(puVar6 + 2);
LAB_6805f08a:
      *(uint *)(puVar6 + 6) = uVar1;
LAB_6805f08c:
      uVar1 = FUN_6805dd30(param_1);
      uVar1 = (*(int *)(puVar6 + 10) + -1 << (uVar1 & 0xff)) + *(int *)(puVar6 + 2);
LAB_6805f00e:
      *(uint *)(puVar6 + 8) = uVar1;
    }
LAB_6805f0be:
    if (iVar3 == 0) {
      return 0;
    }
  } while( true );
}


// FUN_68050c9e @ 0x68050c9e (384 bytes)

int FUN_68050c9e(ushort *param_1,uint param_2,uint param_3,uint param_4,int param_5,uint *param_6,
                int *param_7)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int local_50;
  uint local_4c;
  int local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  ushort *puStack_34;
  uint uStack_30;
  uint local_2c;
  uint local_28;
  
  uVar6 = 0xffffffff;
  local_50 = 0;
  uVar9 = 0xffffffff;
  local_3c = (uint)(byte)param_1[0x17];
  bVar1 = true;
  uVar7 = 0;
  uVar8 = 0;
  local_4c = (uint)(*param_1 >> 2);
  local_48 = 0;
  puStack_34 = param_1;
  uStack_30 = param_2;
  local_2c = param_3;
  local_28 = param_4;
  iVar2 = thunk_EXT_FUN_0000e57e(param_2 << 2,0);
  local_40 = *(uint *)(param_1 + 0x1c);
  local_44 = iVar2 + local_40;
  iVar2 = thunk_EXT_FUN_0000e57e(local_2c << 2,0,local_3c);
  local_40 = iVar2 + local_40;
  uVar5 = local_44;
  do {
    if (local_40 < uVar5) break;
    local_48 = FUN_680781f2(param_1,uVar5,&local_50);
    if (local_48 == 0) {
      *(undefined2 *)(local_50 + 2) = 0;
      uVar5 = param_2;
      for (uVar3 = param_2 & local_4c - 1; (param_2 = uVar5, bVar1 && (uVar3 < local_4c));
          uVar3 = uVar3 + 1) {
        if (*(int *)(*(int *)(local_50 + 8) + uVar3 * 4) == 0) {
          if (uVar6 == 0xffffffff) {
            uVar6 = uVar5;
          }
          uVar7 = uVar7 + 1;
          if (local_28 <= uVar7) {
            bVar1 = false;
            uVar8 = uVar7;
            uVar9 = uVar6;
          }
LAB_68050d66:
          param_2 = uVar5 + 1;
          if (uVar6 == 0xffffffff) goto LAB_68050d7a;
        }
        else {
          if (uVar6 == 0xffffffff) goto LAB_68050d66;
          if (*(uint *)(param_1 + 0x55098) <= uVar7) {
            if (param_5 == 3) {
              bVar1 = false;
              uVar8 = uVar7;
              uVar9 = uVar6;
            }
            else if (uVar8 < uVar7) {
              uVar8 = uVar7;
              uVar9 = uVar6;
            }
          }
          uVar7 = 0;
          uVar6 = 0xffffffff;
LAB_68050d7a:
          param_2 = uVar5 + 1;
          uVar4 = *(uint *)(param_1 + 0x55098);
          uVar5 = uVar4 - ((param_2 - *(int *)(param_1 + 0x5509a)) -
                          uVar4 * ((param_2 - *(int *)(param_1 + 0x5509a)) / uVar4));
          if (uVar4 != uVar5) {
            param_2 = param_2 + uVar5;
            uVar3 = uVar3 + uVar5;
          }
        }
        if (local_2c < param_2) goto LAB_68050d98;
        uVar5 = param_2;
      }
    }
    else {
LAB_68050d98:
      bVar1 = false;
    }
    iVar2 = thunk_EXT_FUN_0000e57e(param_2 << 2,0,(char)param_1[0x17]);
    uVar5 = iVar2 + *(int *)(param_1 + 0x1c);
  } while (bVar1);
  if (local_48 == 0) {
    if ((((local_2c < param_2) && (uVar6 != 0xffffffff)) && (*(uint *)(param_1 + 0x55098) <= uVar7))
       && ((param_5 == 3 || (uVar8 < uVar7)))) {
      uVar8 = uVar7;
      uVar9 = uVar6;
    }
    uVar5 = *(uint *)(param_1 + 0x55098);
    *param_6 = uVar9;
    iVar2 = uVar5 * (uVar8 / uVar5) + uVar9 + -1;
  }
  else {
    iVar2 = -1;
    *param_6 = 0xffffffff;
  }
  *param_7 = iVar2;
  return local_48;
}


// FUN_68050e20 @ 0x68050e20 (282 bytes)

int FUN_68050e20(ushort *param_1,uint param_2,uint param_3,uint param_4,int param_5,uint *param_6,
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
  int local_48;
  uint local_44;
  int local_40;
  uint local_3c;
  uint local_38;
  ushort *puStack_34;
  uint uStack_30;
  uint local_2c;
  uint local_28;
  
  local_48 = 0;
  bVar1 = true;
  uVar5 = 0;
  local_38 = (uint)(byte)param_1[0x17];
  uVar7 = 0;
  local_44 = (uint)(*param_1 >> 2);
  uVar4 = 0xffffffff;
  local_40 = 0;
  uVar6 = 0xffffffff;
  puStack_34 = param_1;
  uStack_30 = param_2;
  local_2c = param_3;
  local_28 = param_4;
  iVar2 = thunk_EXT_FUN_0000e57e(param_2 << 2,0);
  local_3c = *(uint *)(param_1 + 0x1c);
  uVar8 = iVar2 + local_3c;
  iVar2 = thunk_EXT_FUN_0000e57e(local_2c << 2,0,local_38);
  local_3c = iVar2 + local_3c;
  do {
    if ((local_3c < uVar8) || (local_40 = FUN_680781f2(param_1,uVar8,&local_48), local_40 != 0))
    break;
    uVar3 = param_2 & local_44 - 1;
    *(undefined2 *)(local_48 + 2) = 0;
    while( true ) {
      if ((!bVar1) || (local_44 <= uVar3)) goto LAB_68050efe;
      if (*(int *)(*(int *)(local_48 + 8) + uVar3 * 4) == 0) {
        if (uVar4 == 0xffffffff) {
          uVar4 = param_2;
        }
        uVar5 = uVar5 + 1;
        if (local_28 <= uVar5) {
          bVar1 = false;
          uVar6 = uVar4;
          uVar7 = uVar5;
        }
      }
      else if (uVar4 != 0xffffffff) {
        if (param_5 == 1) {
          bVar1 = false;
          uVar6 = uVar4;
          uVar7 = uVar5;
        }
        else if (uVar7 < uVar5) {
          uVar6 = uVar4;
          uVar7 = uVar5;
        }
        uVar5 = 0;
        uVar4 = 0xffffffff;
      }
      param_2 = param_2 + 1;
      if (local_2c < param_2) break;
      uVar3 = uVar3 + 1;
    }
    bVar1 = false;
LAB_68050efe:
    uVar8 = uVar8 + 1;
  } while (bVar1);
  if (((local_2c < param_2) && (uVar4 != 0xffffffff)) && ((param_5 == 1 || (uVar7 < uVar5)))) {
    uVar6 = uVar4;
    uVar7 = uVar5;
  }
  *param_6 = uVar6;
  *param_7 = uVar6 + uVar7 + -1;
  return local_40;
}


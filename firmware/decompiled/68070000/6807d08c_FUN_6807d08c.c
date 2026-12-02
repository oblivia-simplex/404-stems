// FUN_6807d08c @ 0x6807d08c (600 bytes)

int FUN_6807d08c(int param_1,undefined4 param_2,uint param_3,uint param_4,uint *param_5,
                uint *param_6,int *param_7)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  bool bVar9;
  longlong lVar10;
  int *local_70;
  uint local_6c;
  uint local_68 [4];
  uint local_58;
  uint local_54;
  int *local_4c;
  int local_48;
  int *local_44;
  uint local_40;
  int iStack_38;
  undefined4 uStack_34;
  uint local_30;
  uint uStack_2c;
  
  bVar9 = param_1 == 0;
  iVar5 = 0;
  local_44 = (int *)0xffffffff;
  local_6c = 0xffffffff;
  local_4c = (int *)0xffffffff;
  local_48 = 0;
  local_58 = 1;
  do {
    if (bVar9) goto LAB_6807d2da;
    bVar9 = true;
  } while (((param_5 == (uint *)0x0) || (bVar9 = true, param_6 == (uint *)0x0)) ||
          (bVar9 = true, *(int *)(param_1 + 0x30) == 0));
  iVar8 = *(int *)(param_1 + 0x34);
  if (((param_3 == 0 && param_4 == 0) || (uVar1 = **(uint **)(param_1 + 4), uVar1 == 0)) ||
     ((uVar1 == 1 || (uVar1 == 0xffffffff)))) {
    *param_5 = 0;
    *param_6 = 0xffffffff;
    if (param_7 != (int *)0x0) {
      *param_7 = -1;
    }
  }
  else if ((uVar1 < 2) || (*(int *)(iVar8 + 0x48) + 2U <= uVar1)) {
LAB_6807d2da:
    iVar5 = 10;
  }
  else {
    *param_5 = 0;
    *param_6 = 0xffffffff;
    if (param_7 != (int *)0x0) {
      *param_7 = -1;
    }
    local_68[0] = (uint)*(byte *)(iVar8 + 0x2e) + (uint)*(byte *)(iVar8 + 0x2f);
    local_40 = local_68[0];
    iStack_38 = param_1;
    uStack_34 = param_2;
    local_30 = param_3;
    uStack_2c = param_4;
    iVar2 = thunk_EXT_FUN_0000e57e(param_3,param_4);
    lVar10 = thunk_EXT_FUN_0000e558(1,0,local_68[0]);
    uVar6 = (uint)(lVar10 + -1);
    local_54 = (uint)((ulonglong)(lVar10 + -1) >> 0x20);
    uVar1 = iVar2 + (uint)((uVar6 & local_30) != 0 || (local_54 & uStack_2c) != 0);
    if ((~**(byte **)(param_1 + 0x3c) & 3) == 0) {
      uVar4 = **(uint **)(param_1 + 0x48);
      local_58 = (*(uint **)(param_1 + 0x48))[1];
      iVar8 = thunk_EXT_FUN_0000e57e(uVar4,local_58,local_40);
      uVar6 = iVar8 + (uint)((uVar6 & uVar4) != 0 || (local_54 & local_58) != 0);
      if (uVar1 < uVar6) {
        uVar6 = uVar1;
        if (param_7 != (int *)0x0) {
          *param_7 = **(int **)(param_1 + 4) + uVar1;
        }
      }
      else if (param_7 != (int *)0x0) {
        *param_7 = -1;
      }
      *param_6 = **(int **)(param_1 + 4) + (uVar6 - 1);
      *param_5 = uVar6;
      *(uint *)(*(int *)(param_1 + 0x30) + 4) = *param_6;
      **(int **)(param_1 + 0x30) = uVar6 - 1;
    }
    else {
      FUN_6807c130(param_1,uVar1 - 1,&local_4c,&local_6c);
      if (*(int *)(param_1 + 0x20) != 0) {
        local_70 = (int *)0xffffffff;
        local_68[0] = 0xffffffff;
        FUN_6807c264(param_1,uVar1 - 1,&local_70,local_68);
        if (local_6c < local_68[0]) {
          local_6c = local_68[0];
          local_4c = local_70;
        }
      }
      if (uVar1 == local_6c + 1) {
        *param_6 = (uint)local_4c;
        *param_5 = local_6c + 1;
        piVar7 = local_4c;
      }
      else {
        if ((local_4c < (int *)0x2) || ((int *)(*(int *)(iVar8 + 0x48) + 2U) <= local_4c)) {
          return 0xd;
        }
        iVar5 = FUN_6807bfc2(iVar8,&local_48);
        if (iVar5 != 0) {
          return iVar5;
        }
        *(undefined2 *)(local_48 + 2) = 0;
        piVar7 = local_4c;
        while( true ) {
          local_70 = &local_48;
          iVar5 = FUN_6807c2fc(param_1,piVar7,local_6c,&local_44);
          if (iVar5 != 0) break;
          if ((local_44 < (int *)0x2) || ((int *)(*(int *)(iVar8 + 0x48) + 2U) <= local_44)) {
            piVar3 = (int *)FUN_6807e72a(iVar8);
            if (local_44 < piVar3) {
              iVar5 = 0xd;
            }
            if (iVar5 != 0) break;
            goto LAB_6807d294;
          }
          uVar6 = local_6c + 1;
          uVar4 = local_6c + 2;
          piVar7 = local_44;
          local_6c = uVar6;
          if ((uVar1 <= uVar4) || (local_58 == 0)) goto LAB_6807d294;
        }
        if (iVar5 != 0xd) {
          return iVar5;
        }
LAB_6807d294:
        if (*(int *)(param_1 + 0x30) != 0) {
          *(int **)(*(int *)(param_1 + 0x30) + 4) = piVar7;
          **(uint **)(param_1 + 0x30) = local_6c;
        }
        *param_6 = (uint)piVar7;
        *param_5 = local_6c + 1;
        if (iVar5 != 0) {
          return iVar5;
        }
      }
      iVar5 = 0;
      if (param_7 != (int *)0x0) {
        local_70 = (int *)0x0;
        iVar5 = FUN_6807c2fc(param_1,piVar7,local_6c,param_7);
        if (iVar5 != 0) {
          *param_7 = -1;
        }
      }
    }
  }
  return iVar5;
}


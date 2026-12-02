// FUN_6805af82 @ 0x6805af82 (636 bytes)

int FUN_6805af82(int param_1,int param_2,int param_3,uint param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  int *piVar11;
  undefined4 *puVar12;
  uint *puVar13;
  undefined4 local_5c;
  uint local_58;
  uint local_54;
  int local_50;
  int local_4c;
  uint local_48;
  int local_44 [2];
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  int local_28;
  
  uVar6 = 0;
  local_48 = 0xffffffff;
  local_44[0] = 0;
  local_5c = 0xffffffff;
  uVar7 = 0;
  local_4c = -1;
  local_3c = 0xffffffff;
  local_58 = 0;
  local_34 = 0xffffffff;
  if ((((param_1 == 0) || (param_2 == 0)) || (param_4 == 0)) ||
     ((param_5 == (uint *)0x0 || (iVar5 = *(int *)(param_2 + 0x22c), iVar5 == 0)))) {
    iVar1 = 10;
  }
  else {
    local_2c = (uint)*(byte *)(iVar5 + 0x2e) + (uint)*(byte *)(iVar5 + 0x2f);
    local_28 = local_2c;
    uVar9 = thunk_EXT_FUN_0000e558(1,0);
    local_38 = (int)((ulonglong)uVar9 >> 0x20);
    local_50 = (int)uVar9;
    uVar4 = *(uint *)(param_2 + 0x210);
    local_54 = *(uint *)(param_2 + 0x214);
    local_30 = local_50;
    iVar1 = thunk_EXT_FUN_0000e57e(uVar4,local_54,local_28);
    uVar4 = iVar1 + (uint)((local_50 - 1U & uVar4) != 0 ||
                          (local_38 + -1 + (uint)(local_50 != 0) & local_54) != 0);
    if (uVar4 < *(uint *)(iVar5 + 0x58)) {
      puVar13 = &local_48;
      puVar12 = &local_3c;
      piVar11 = &local_4c;
      uVar9 = thunk_EXT_FUN_0000e558(param_3,0,local_2c);
      uVar8 = (undefined4)((ulonglong)uVar9 >> 0x20);
      iVar1 = FUN_6807d08c(param_1,uVar8,(int)uVar9,uVar8,piVar11,puVar12,puVar13);
      if (iVar1 == 0) {
        if ((1 < local_48) && (local_48 < *(int *)(iVar5 + 0x48) + 2U)) {
          FUN_6807cd88(param_1,local_48,local_4c);
        }
        if (*(uint *)(iVar5 + 0x58) < uVar4 + param_4) {
          param_4 = *(uint *)(iVar5 + 0x58) - uVar4;
          *(undefined4 *)(*(int *)(DAT_6805b448 + iVar5) + 0x11e8) = 0x25;
        }
        uVar4 = param_4;
        if ((~**(byte **)(param_1 + 0x3c) & 3) == 0) {
          iVar1 = **(int **)(param_1 + 0x48);
          iVar2 = (*(int **)(param_1 + 0x48))[1];
          if (iVar1 != 0 || iVar2 != 0) {
            iVar1 = thunk_EXT_FUN_0000e57e
                              (iVar1,iVar2,
                               (uint)*(byte *)(iVar5 + 0x2e) + (uint)*(byte *)(iVar5 + 0x2f));
            FUN_6805bd1a(iVar5,**(int **)(param_1 + 4),iVar1 + **(int **)(param_1 + 4),1);
          }
          **(undefined1 **)(param_1 + 0x3c) = 1;
        }
        for (; uVar6 < param_4; uVar6 = uVar6 + local_44[0]) {
          iVar1 = FUN_6807e1dc(iVar5,uVar4,&local_5c,&local_34,local_44,2);
          if (iVar1 != 0) {
            return iVar1;
          }
          if (local_44[0] == 0) {
            if (uVar6 == 0) {
              return 6;
            }
            *(undefined4 *)(*(int *)(DAT_6805b448 + iVar5) + 0x11e8) = 6;
            break;
          }
          uVar8 = local_5c;
          if ((uVar6 != 0) &&
             (iVar1 = FUN_6807c380(iVar5,local_58,local_5c), uVar8 = uVar7, iVar1 != 0)) {
            return iVar1;
          }
          local_58 = local_34;
          FUN_6807e264(param_1,local_4c,local_5c);
          local_4c = local_4c + local_44[0];
          uVar4 = uVar4 - local_44[0];
          uVar7 = uVar8;
        }
        uVar4 = local_48;
        if ((local_48 == 0xffffffff) &&
           (uVar4 = *(uint *)(param_2 + 0x234), *(uint *)(param_2 + 0x234) == 0)) {
          uVar4 = thunk_FUN_6807e76c(iVar5);
        }
        local_48 = uVar4;
        iVar1 = FUN_6807c380(iVar5,local_58,local_48);
        if (iVar1 == 0) {
          if (param_3 == 0) {
            *(undefined4 *)(param_2 + 0x234) = uVar7;
          }
          else {
            iVar1 = FUN_6807c380(iVar5,local_3c,uVar7);
            if (iVar1 != 0) {
              return iVar1;
            }
          }
          uVar4 = *(uint *)(param_2 + 0x210);
          uVar3 = *(uint *)(param_2 + 0x214);
          iVar2 = (uint)*(byte *)(iVar5 + 0x2e) + (uint)*(byte *)(iVar5 + 0x2f);
          local_58 = uVar3;
          iVar1 = thunk_EXT_FUN_0000e57e();
          lVar10 = thunk_EXT_FUN_0000e558(1,0,iVar2);
          iVar1 = iVar1 + (uint)(((uint)(lVar10 + -1) & uVar4) != 0 ||
                                ((uint)((ulonglong)(lVar10 + -1) >> 0x20) & uVar3) != 0);
          if (((uVar4 & local_30 - 1U) == 0) || (iVar1 == param_3)) {
            uVar4 = iVar1 + uVar6;
            if (uVar4 < *(uint *)(iVar5 + 0x58)) {
              lVar10 = thunk_EXT_FUN_0000e558(uVar4,0,iVar2);
            }
            else {
              lVar10 = *(longlong *)(iVar5 + 0x50);
            }
          }
          else {
            lVar10 = thunk_EXT_FUN_0000e558(uVar6,0,iVar2);
            lVar10 = lVar10 + CONCAT44(local_58,uVar4);
          }
          *(longlong *)(param_2 + 0x210) = lVar10;
          if (*(char *)(iVar5 + 0x2d) == '\x03') {
            *(undefined4 *)(param_2 + 0x260) = *(undefined4 *)(param_2 + 0x210);
            *(int *)(param_2 + 0x264) = (int)((ulonglong)lVar10 >> 0x20);
          }
          iVar1 = 0;
          *param_5 = uVar6;
        }
      }
    }
    else {
      iVar1 = 0x25;
    }
  }
  return iVar1;
}


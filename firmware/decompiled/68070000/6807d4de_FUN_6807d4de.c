// FUN_6807d4de @ 0x6807d4de (342 bytes)

/* WARNING: Type propagation algorithm not settling */

int FUN_6807d4de(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5,uint param_6,
                int *param_7)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  undefined8 uVar11;
  int local_44 [4];
  int iStack_34;
  int iStack_30;
  int local_2c;
  undefined4 uStack_28;
  
  bVar1 = true;
  local_44[0] = -1;
  local_44[1] = 0;
  iVar8 = 0;
  iVar9 = *(int *)(param_1 + 0x34);
  iStack_34 = param_1;
  iStack_30 = param_2;
  local_2c = param_3;
  uStack_28 = param_4;
  if ((~**(byte **)(param_1 + 0x3c) & 3) == 0) {
    uVar6 = **(uint **)(param_1 + 0x48);
    uVar7 = (*(uint **)(param_1 + 0x48))[1];
    iVar5 = (uint)*(byte *)(iVar9 + 0x2e) + (uint)*(byte *)(iVar9 + 0x2f);
    local_44[2] = iVar5;
    iVar2 = thunk_EXT_FUN_0000e57e();
    lVar10 = thunk_EXT_FUN_0000e558(1,0,iVar5);
    uVar3 = (uint)(lVar10 + -1);
    uVar4 = (uint)((ulonglong)(lVar10 + -1) >> 0x20);
    uVar6 = iVar2 + (uint)((uVar3 & uVar6) != 0 || (uVar4 & uVar7) != 0);
    iVar2 = thunk_EXT_FUN_0000e57e(param_5,param_6,local_44[2]);
    iVar2 = iVar2 + (uint)((uVar3 & param_5) != 0 || (uVar4 & param_6) != 0);
    uVar3 = param_2 - **(int **)(param_1 + 4);
    if (uVar6 <= uVar3 + iVar2) {
      if (uVar3 < uVar6) {
        iVar2 = uVar6 - uVar3;
      }
      else {
        iVar2 = 0;
      }
    }
    if (*(int **)(param_1 + 0x30) != (int *)0x0) {
      **(int **)(param_1 + 0x30) = local_2c + iVar2 + -1;
      *(int *)(*(int *)(param_1 + 0x30) + 4) = param_2 + iVar2 + -1;
    }
    *param_7 = *param_7 + (iVar2 << *(sbyte *)(iVar9 + 0x2f));
  }
  else {
    iVar8 = FUN_6807bfc2(iVar9,local_44 + 1,param_2);
    if (iVar8 == 0) {
      do {
        iVar8 = FUN_6807c2fc(param_1,param_2,local_2c,local_44,local_44 + 1);
        if (iVar8 != 0) {
          return iVar8;
        }
        if (param_2 + 1 != local_44[0]) {
          return 0;
        }
        if (*(int **)(param_1 + 0x30) != (int *)0x0) {
          **(int **)(param_1 + 0x30) = local_2c + 1;
          *(int *)(*(int *)(param_1 + 0x30) + 4) = local_44[0];
        }
        iVar8 = *(int *)(iVar9 + 0xc) + *param_7;
        *param_7 = iVar8;
        uVar11 = thunk_EXT_FUN_0000e558(iVar8,0,*(undefined1 *)(iVar9 + 0x2e));
        uVar3 = (uint)((ulonglong)uVar11 >> 0x20);
        if (param_6 < uVar3 || uVar3 - param_6 < (uint)(param_5 <= (uint)uVar11)) {
          bVar1 = false;
        }
        local_2c = local_2c + 1;
        iVar8 = 0;
        param_2 = local_44[0];
      } while (bVar1);
    }
  }
  return iVar8;
}


// FUN_68061538 @ 0x68061538 (316 bytes)

/* WARNING: Type propagation algorithm not settling */

int FUN_68061538(int param_1,int param_2,uint param_3,uint param_4,undefined8 *param_5,uint *param_6
                )

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined4 local_4c;
  uint local_48;
  int local_44;
  uint local_40 [3];
  int local_34;
  uint local_30;
  uint uStack_2c;
  
  local_4c = 0xffffffff;
  local_48 = 0;
  local_44 = 0;
  local_40[0] = 0;
  local_40[1] = 0xffffffff;
  *(undefined4 *)param_5 = 0;
  *(undefined4 *)((int)param_5 + 4) = 0;
  uVar6 = 0;
  uVar7 = 0;
  *param_6 = 0;
  param_6[1] = 0;
  local_40[2] = param_1;
  local_34 = param_2;
  local_30 = param_3;
  uStack_2c = param_4;
  iVar1 = FUN_6807d08c(*(int *)(param_2 + 8) + 8,param_6,*(undefined4 *)(param_1 + 0x50),
                       *(undefined4 *)(param_1 + 0x54),local_40,&local_4c,0);
  if (iVar1 == 0) {
    iVar5 = (uint)*(byte *)(param_1 + 0x2e) + (uint)*(byte *)(param_1 + 0x2f);
    iVar2 = thunk_EXT_FUN_0000e57e(local_30,uStack_2c);
    lVar9 = thunk_EXT_FUN_0000e558(1,0,iVar5);
    uVar4 = iVar2 + (uint)(((uint)(lVar9 + -1) & local_30) != 0 ||
                          ((uint)((ulonglong)(lVar9 + -1) >> 0x20) & uStack_2c) != 0);
    if (local_40[0] < uVar4) {
      iVar2 = uVar4 - local_40[0];
      if (local_40[0] + iVar2 < *(uint *)(param_1 + 0x58)) {
        lVar9 = thunk_EXT_FUN_0000e558(iVar2,0,iVar5);
      }
      else {
        uVar10 = thunk_EXT_FUN_0000e558(local_40[0],0,iVar5);
        lVar9 = CONCAT44((*(int *)(param_1 + 0x54) - (int)((ulonglong)uVar10 >> 0x20)) -
                         (uint)(*(uint *)(param_1 + 0x50) < (uint)uVar10),
                         *(uint *)(param_1 + 0x50) - (uint)uVar10);
      }
      if ((int)((uint)*(byte *)(local_34 + 4) << 0x19) < 0) {
        uVar3 = 3;
      }
      else {
        uVar3 = 1;
      }
      do {
        if (lVar9 == 0) goto LAB_6806163c;
        iVar1 = FUN_6805a640(local_34,local_40 + 1,(int)lVar9,(int)((ulonglong)lVar9 >> 0x20),uVar3,
                             &local_48,local_40 + 1);
        if (iVar1 != 0) goto LAB_6806163c;
        lVar9 = lVar9 - CONCAT44(local_44,local_48);
        bVar8 = CARRY4(uVar7,local_48);
        uVar7 = uVar7 + local_48;
        uVar6 = uVar6 + local_44 + (uint)bVar8;
      } while (local_48 != 0 || local_44 != 0);
      iVar1 = 6;
    }
LAB_6806163c:
    if (local_40[0] < *(uint *)(param_1 + 0x58)) {
      uVar10 = thunk_EXT_FUN_0000e558
                         (local_40[0],0,
                          (uint)*(byte *)(param_1 + 0x2e) + (uint)*(byte *)(param_1 + 0x2f));
      *param_5 = uVar10;
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x54);
      *(undefined4 *)param_5 = *(undefined4 *)(param_1 + 0x50);
      *(undefined4 *)((int)param_5 + 4) = uVar3;
    }
    *param_6 = uVar7;
    param_6[1] = uVar6;
  }
  return iVar1;
}


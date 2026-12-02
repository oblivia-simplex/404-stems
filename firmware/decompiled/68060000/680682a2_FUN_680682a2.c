// FUN_680682a2 @ 0x680682a2 (398 bytes)

int FUN_680682a2(ushort *param_1,undefined4 param_2,uint param_3,ushort *param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint local_48;
  int local_3c;
  undefined4 local_38;
  ushort *puStack_34;
  undefined4 local_30;
  uint local_2c;
  ushort *local_28;
  
  iVar9 = 0;
  local_3c = 0;
  local_38 = 0xffffffff;
  bVar2 = false;
  uVar8 = *(uint *)(param_1 + 0x5507c);
  bVar1 = false;
  uVar7 = 0;
  uVar5 = *(uint *)(param_1 + 0x5507e);
  local_48 = 0;
  puStack_34 = param_1;
  local_30 = param_2;
  local_2c = param_3;
  local_28 = param_4;
  iVar3 = thunk_EXT_FUN_0000e57e(uVar8,uVar5,(char)param_1[0x17]);
  uVar6 = *param_1;
  uVar11 = iVar3 + (uint)((uVar8 & uVar6 - 1) != 0 || (uVar5 & (uVar6 != 0) - 1) != 0);
  uVar10 = (uint)(uVar6 >> 1);
  if ((((-1 < *(int *)(param_1 + 0x55088)) || (*(int *)(param_1 + 0x55088) << 1 < 0)) ||
      ((uint)(uVar8 <= *(uint *)(param_1 + 0x55086)) <= -uVar5)) ||
     (iVar9 = FUN_68068054(param_1,*(uint *)(param_1 + 0x55086) - uVar8), iVar9 == 0)) {
    do {
      if ((uVar11 <= uVar7) || (bVar1)) break;
      if ((*(int *)(param_1 + 0x55088) < 0) && (*(int *)(param_1 + 0x55088) << 1 < 0)) {
        iVar3 = *(int *)(param_1 + 0x55084);
        iVar4 = thunk_EXT_FUN_0000e558(uVar7,0,(char)param_1[0x17]);
        iVar3 = iVar3 + iVar4;
LAB_68068380:
        if (iVar3 != 0) {
          if (uVar7 == uVar11 - 1) {
            uVar10 = (uint)((*(uint *)(param_1 + 0x5507e) & (int)(*param_1 - 1) >> 0x1f & 1) != 0)
                     << 0x1f | (*(uint *)(param_1 + 0x5507c) & *param_1 - 1) >> 1;
          }
          uVar5 = 0;
          while ((uVar5 < uVar10 && (!bVar1))) {
            uVar6 = *(ushort *)(iVar3 + uVar5 * 2);
            if (bVar2) {
              local_48 = uVar6 + local_48;
              bVar2 = false;
              if (local_2c < local_48) {
LAB_680683f0:
                uVar6 = (ushort)local_2c;
LAB_680683dc:
                bVar1 = true;
                *local_28 = uVar6;
              }
            }
            else if (uVar6 == 0xffff) {
              if (local_48 == local_2c) goto LAB_680683f0;
              bVar2 = true;
            }
            else {
              if (local_48 == local_2c) goto LAB_680683dc;
              if (local_2c < local_48) goto LAB_680683f0;
              local_48 = local_48 + 1;
            }
            uVar5 = uVar5 + 1;
          }
        }
      }
      else {
        iVar9 = FUN_6807dae6(local_30,uVar7,0,&local_38);
        if ((iVar9 == 0) && (iVar9 = FUN_68078208(param_1,local_38,&local_3c,0), iVar9 == 0)) {
          iVar3 = *(int *)(local_3c + 8);
          goto LAB_68068380;
        }
      }
      uVar7 = uVar7 + 1;
    } while (iVar9 == 0);
    if (iVar9 == 0 && !bVar1) {
      *local_28 = (ushort)local_2c;
    }
  }
  return iVar9;
}


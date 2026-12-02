// FUN_680684b8 @ 0x680684b8 (394 bytes)

int FUN_680684b8(ushort *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint local_3c;
  undefined4 local_38 [2];
  int local_30;
  int local_2c [2];
  
  local_30 = -1;
  local_3c = 0;
  local_38[0] = 0xffffffff;
  local_2c[0] = 0;
  if ((((param_1 == (ushort *)0x0) || (param_2 == (int *)0x0)) || (param_3 == (undefined4 *)0x0)) ||
     (param_4 == (undefined4 *)0x0)) {
    return 10;
  }
  *param_2 = -1;
  *param_3 = 0;
  param_3[1] = 0;
  *param_4 = 0;
  iVar7 = (uint)(byte)param_1[0x17] + (uint)*(byte *)((int)param_1 + 0x2f);
  iVar4 = thunk_EXT_FUN_0000e57e(0x16cc,0,iVar7,(uint)*(byte *)((int)param_1 + 0x2f),local_2c,1);
  iVar7 = thunk_EXT_FUN_0000e558(1,0,iVar7);
  iVar4 = FUN_6807e1dc(param_1,iVar4 + (uint)((iVar7 - 1U & 0x16cc) != 0),&local_30,local_38);
  if (iVar4 != 0) {
    return iVar4;
  }
  uVar5 = thunk_FUN_6807e76c(param_1);
  iVar4 = FUN_6807c380(param_1,local_38[0],uVar5);
  if (iVar4 != 0) {
    return iVar4;
  }
  uVar2 = param_1[0x17];
  bVar1 = *(byte *)((int)param_1 + 0x2f);
  iVar7 = thunk_EXT_FUN_0000e57e(0x16cc,0);
  iVar6 = thunk_EXT_FUN_0000e558(1,0,(uint)bVar1 + (uint)(byte)uVar2);
  iVar4 = DAT_68068750;
  if (iVar7 + (uint)((iVar6 - 1U & 0x16cc) != 0) != local_2c[0]) {
    return 6;
  }
  uVar8 = *param_1 - 1 & 0x16cc;
  iVar6 = (local_30 + -2 << (uint)bVar1) + *(int *)(param_1 + 0x22);
  iVar7 = FUN_6807ed74(param_1,DAT_68068750,iVar6,0x16cc - uVar8,&local_3c,1,0);
  uVar3 = local_3c;
  if (iVar7 != 0) {
    return iVar7;
  }
  if (local_3c == 0x16cc - uVar8) {
    if (uVar8 != 0) {
      iVar7 = thunk_EXT_FUN_0000e57e(local_3c,0,(char)param_1[0x17]);
      iVar4 = FUN_6807ece0(param_1,iVar4 + uVar3,iVar7 + (uint)((*param_1 - 1 & uVar3) != 0) + iVar6
                           ,0,uVar8,&local_3c,0,0);
      if (local_3c != uVar8) goto LAB_68068620;
      if (iVar4 != 0) {
        return iVar4;
      }
    }
    iVar4 = 0;
    *param_2 = local_30;
    uVar5 = DAT_68068754;
    *param_3 = 0x16cc;
    param_3[1] = 0;
    *param_4 = uVar5;
  }
  else {
LAB_68068620:
    iVar4 = 0x11;
  }
  return iVar4;
}


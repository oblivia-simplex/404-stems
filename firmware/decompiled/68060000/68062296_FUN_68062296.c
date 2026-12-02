// FUN_68062296 @ 0x68062296 (474 bytes)

int FUN_68062296(ushort *param_1,int param_2,int *param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined1 uVar10;
  undefined1 auStack_a8 [80];
  uint local_58;
  int local_48 [2];
  undefined4 local_40;
  undefined4 local_3c;
  int local_34;
  ushort *puStack_30;
  int local_2c;
  int *piStack_28;
  
  uVar2 = 0;
  uVar10 = 1;
  local_48[0] = -1;
  uVar8 = 0;
  iVar6 = *(int *)(param_2 + 8);
  cVar1 = *(char *)((int)param_1 + 0x2d);
  if (cVar1 == '\x03') {
    uVar2 = *(undefined4 *)(iVar6 + 0x2a8);
    uVar8 = *(undefined4 *)(iVar6 + 0x2ac);
    uVar10 = *(undefined1 *)(iVar6 + 0x2a0);
  }
  iVar3 = *(int *)(iVar6 + 0x29c);
  if (iVar3 == 1) {
    if (cVar1 == '\x02') {
      iVar3 = *(int *)(param_1 + 0xe);
    }
    else if (cVar1 == '\x03') {
      iVar3 = *(int *)(param_1 + 0xe);
      uVar2 = 0;
      uVar10 = 1;
      uVar8 = 0;
    }
  }
  uVar9 = (uint)(*(ushort *)(iVar6 + 0x298) >> 5);
  local_58 = (uint)(*param_1 >> 5);
  iVar5 = *(int *)(*(int *)(param_2 + 8) + 0x294);
  puStack_30 = param_1;
  local_2c = param_2;
  piStack_28 = param_3;
  if (((cVar1 == '\0') || (cVar1 == '\x01')) && (iVar3 == 1)) {
    iVar3 = (iVar5 - *(int *)(param_1 + 0x20)) * local_58 + uVar9 + 1;
  }
  else {
    uVar4 = (uint)(iVar5 - *(int *)(param_1 + 0x22)) >> *(sbyte *)((int)param_1 + 0x2f);
    iVar7 = uVar4 + 2;
    if (cVar1 == '\x03') {
      iVar3 = FUN_67fe71f8(param_1,iVar3,uVar10,iVar5,uVar2,uVar8,iVar7,local_48);
    }
    else {
      local_34 = iVar3;
      thunk_EXT_FUN_0000f89e(auStack_a8,0x50);
      local_40 = 0;
      local_3c = 0;
      iVar3 = FUN_6807e1b6(auStack_a8,&local_40,param_1,&local_34,0,0,4);
      if (iVar3 == 0) {
        iVar3 = FUN_6807db64(auStack_a8,iVar7,local_48);
      }
      FUN_6807e12e(auStack_a8);
    }
    if (iVar3 != 0) {
      return iVar3;
    }
    if (local_48[0] == -1) {
      return 0xd;
    }
    iVar3 = local_48[0] * *(int *)(param_1 + 6) * local_58;
    iVar5 = (*(int *)(*(int *)(local_2c + 8) + 0x294) -
            ((uVar4 << *(sbyte *)((int)param_1 + 0x2f)) + *(int *)(param_1 + 0x22))) * local_58;
    if (*(char *)((int)param_1 + 0x2d) == '\x03') {
      iVar3 = iVar3 + (uint)*(byte *)(*(int *)(local_2c + 8) + 0x2b1) + iVar5 + uVar9;
    }
    else {
      iVar3 = iVar5 + iVar3 + uVar9;
    }
    iVar3 = iVar3 + 1;
  }
  *param_3 = local_2c;
  param_3[1] = 0;
  param_3[2] = (int)param_1;
  param_3[3] = *(int *)(iVar6 + 0x29c);
  param_3[4] = iVar3;
  iVar3 = *(int *)(iVar6 + 0x29c);
  param_3[5] = 0;
  param_3[6] = iVar3;
  *(undefined1 *)((int)param_3 + 0x242) = 0x7f;
  *(undefined1 *)((int)param_3 + 0x243) = 0x2a;
  *(undefined1 *)(param_3 + 0x91) = 0;
  if ((int)((uint)*(byte *)(param_3 + 7) << 0x1e) < 0) {
    *(undefined2 *)(param_3 + 0x1a0) = 0x2a;
    *(undefined2 *)((int)param_3 + 0x682) = 0;
  }
  if (*(char *)((int)param_1 + 0x2d) == '\x03') {
    *(undefined1 *)(param_3 + 10) = *(undefined1 *)(iVar6 + 0x2a0);
    iVar3 = *(int *)(iVar6 + 0x2ac);
    param_3[0xc] = *(int *)(iVar6 + 0x2a8);
    param_3[0xd] = iVar3;
    FUN_6807f4fc(param_3 + 0xe,iVar6 + 0x2c8);
  }
  else {
    *(undefined1 *)(param_3 + 10) = 1;
    *(undefined2 *)(param_3 + 0xe) = 0;
    param_3[0xc] = 0;
    param_3[0xd] = 0;
  }
  FUN_6806fee0(param_3,iVar6 + 0x58);
  param_3[8] = param_3[8] | ((uint)*(ushort *)(iVar6 + 0x288) - param_3[8]) * 0x10000;
  return 0;
}


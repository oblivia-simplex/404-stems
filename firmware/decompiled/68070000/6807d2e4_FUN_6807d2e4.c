// FUN_6807d2e4 @ 0x6807d2e4 (506 bytes)

int FUN_6807d2e4(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,
                int *param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  longlong lVar8;
  int *local_48;
  uint local_44;
  int local_40 [2];
  int local_38;
  int local_34 [4];
  
  local_38 = -1;
  local_40[0] = 0;
  local_34[0] = -1;
  local_44 = 0;
  iVar6 = *(int *)(param_1 + 0x34);
  uVar5 = *(uint *)(iVar6 + 0x58);
  if (param_3 == 0) {
    uVar1 = param_2 + 1;
    if (uVar1 < uVar5) {
      uVar7 = thunk_EXT_FUN_0000e558
                        (uVar1,0,(uint)*(byte *)(iVar6 + 0x2f) + (uint)*(byte *)(iVar6 + 0x2e));
    }
    else {
      uVar7 = *(undefined8 *)(iVar6 + 0x50);
    }
    uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
    local_48 = (int *)0x0;
    iVar2 = FUN_6807d08c(param_1,uVar4,(int)uVar7,uVar4,&local_44,&local_38);
    if ((iVar2 == 0) && (local_44 < uVar1)) {
      local_38 = -1;
    }
    goto LAB_6807d016;
  }
  uVar1 = param_2 + param_4 + 1;
  if (uVar1 < uVar5) {
    uVar7 = thunk_EXT_FUN_0000e558
                      (uVar1,0,(uint)*(byte *)(iVar6 + 0x2f) + (uint)*(byte *)(iVar6 + 0x2e));
  }
  else {
    uVar7 = *(undefined8 *)(iVar6 + 0x50);
  }
  uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
  local_48 = (int *)0x0;
  iVar2 = FUN_6807d08c(param_1,uVar4,(int)uVar7,uVar4,&local_44,local_34);
  if (iVar2 != 0) goto LAB_6807d016;
  if (local_44 == uVar1) {
    local_38 = local_34[0];
    goto LAB_6807d016;
  }
  if (local_44 < param_2 + 1U) {
    uVar1 = (param_2 - local_44) + param_4;
  }
  else {
    uVar1 = (param_4 - (local_44 - param_2)) + 1;
  }
  if (uVar5 <= uVar1) {
    uVar1 = uVar5;
  }
  if ((param_5 == 3) || (param_5 == 4)) {
    uVar5 = *(uint *)(iVar6 + 0xaa130);
    uVar1 = uVar5 * ((uVar5 + (uVar1 - 1)) / uVar5);
  }
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  if ((*(char *)(*(int *)(param_1 + 0x34) + 0x2d) == '\x03') && (**(int **)(param_1 + 4) == 0)) {
    **(undefined1 **)(param_1 + 0x3c) = 3;
  }
  local_48 = &local_38;
  iVar2 = FUN_6807d03c(param_1,uVar1,local_44,param_5,local_34[0],local_40);
  if (iVar2 != 0) goto LAB_6807d016;
  if (local_40[0] == -1) {
    iVar2 = 6;
    goto LAB_6807d016;
  }
  if (**(int **)(param_1 + 4) == 0) {
    **(int **)(param_1 + 4) = local_40[0];
    iVar6 = *(int *)(param_1 + 0x34);
    if (*(char *)(iVar6 + 0x2d) != '\x03') goto LAB_6807d016;
    iVar3 = local_38 - local_40[0];
    iVar6 = (uint)*(byte *)(iVar6 + 0x2e) + (uint)*(byte *)(iVar6 + 0x2f);
  }
  else {
    if (*(char *)(*(int *)(param_1 + 0x34) + 0x2d) != '\x03') {
      iVar2 = FUN_6807c3ce(param_1,local_34[0],local_44 - 1,local_40[0],0,0);
      goto LAB_6807d016;
    }
    if ((~**(byte **)(param_1 + 0x3c) & 3) == 0) {
      if (local_34[0] + 1 != local_40[0]) {
        local_48 = (int *)0x0;
        iVar2 = FUN_6807c7dc(param_1,**(undefined4 **)(param_1 + 4),local_34[0],0,&local_48,1);
        if (iVar2 != 0) goto LAB_6807d016;
        **(undefined1 **)(param_1 + 0x3c) = 1;
        goto LAB_6807d49a;
      }
    }
    else {
LAB_6807d49a:
      iVar2 = FUN_6807c3ce(param_1,local_34[0],local_44 - 1,local_40[0],0,0);
      if (iVar2 != 0) goto LAB_6807d016;
    }
    iVar3 = local_38 - local_40[0];
    iVar6 = (uint)*(byte *)(*(int *)(param_1 + 0x34) + 0x2f) +
            (uint)*(byte *)(*(int *)(param_1 + 0x34) + 0x2e);
  }
  lVar8 = thunk_EXT_FUN_0000e558(iVar3 + 1,0,iVar6);
  **(longlong **)(param_1 + 0x48) = lVar8 + **(longlong **)(param_1 + 0x48);
LAB_6807d016:
  *param_6 = local_40[0];
  *param_7 = local_38;
  return iVar2;
}


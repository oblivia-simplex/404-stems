// FUN_6806cee6 @ 0x6806cee6 (444 bytes)

int FUN_6806cee6(int param_1,uint param_2,int param_3,int *param_4,int param_5,undefined1 param_6,
                int *param_7)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int local_340;
  int local_33c;
  int local_338 [2];
  undefined1 auStack_330 [4];
  undefined4 *local_32c;
  undefined1 *local_2f4;
  undefined4 *local_2e8;
  int local_2e0;
  int local_2dc;
  ushort local_2d8;
  char local_2d4;
  undefined1 auStack_2b0 [624];
  int local_40;
  uint local_3c;
  int local_38;
  int iStack_34;
  uint local_30;
  int iStack_2c;
  int *piStack_28;
  
  bVar1 = false;
  local_3c = 0;
  local_38 = -1;
  iVar8 = -1;
  local_340 = 0;
  local_33c = -1;
  uVar7 = 0;
  local_40 = -1;
  if (param_7 != (int *)0x0) {
    if (*(char *)(*(int *)(param_3 + 0x34) + 0x2d) == '\x03') {
      iVar6 = 0x800000;
    }
    else {
      iVar6 = 0x10000;
    }
    *param_7 = iVar6;
  }
  param_4[1] = -1;
  *param_4 = -1;
  iStack_34 = param_1;
  local_30 = param_2;
  iStack_2c = param_3;
  piStack_28 = param_4;
  thunk_EXT_FUN_0000f75c(auStack_330,param_3,0x50);
  iVar3 = FUN_6806cb30(local_338,0);
  iVar6 = -1;
  while (iVar3 == 0) {
    iVar3 = iVar6;
    if (!bVar1) {
      if (uVar7 == 0) {
        local_33c = local_2dc;
      }
      iVar2 = local_33c;
      if ((local_2d4 == '\0') || (local_2d4 == -0x1b)) {
        if (local_2dc != local_33c) {
          local_33c = local_2dc;
          iVar3 = iVar2;
          iVar8 = iVar6;
        }
        uVar7 = uVar7 + 1;
        if (local_30 <= uVar7) {
          if (param_7 != (int *)0x0) {
            *param_7 = local_338[0];
          }
          bVar1 = true;
          local_38 = local_2dc;
          local_3c = (uint)local_2d8;
          local_340 = local_338[0];
        }
      }
      else {
        iVar3 = -1;
        uVar7 = 0;
        iVar8 = -1;
      }
    }
    iVar6 = iVar3;
    if (param_5 == 0) {
      if (bVar1) goto LAB_6806d042;
LAB_6806d076:
      if (*(char *)(*(int *)(param_3 + 0x34) + 0x2d) == '\x03') {
        uVar5 = 0x800000;
      }
      else {
        uVar5 = 0x10000;
      }
      if (uVar5 <= local_338[0] + 1U) goto LAB_6806d09e;
    }
    else {
      if (bVar1) {
        if (local_2d4 == '\0') goto LAB_6806d042;
LAB_6806cfb8:
        if ((local_2d4 != -0x1b) &&
           (iVar3 = FUN_6806c96c(auStack_2b0,local_338,param_5,param_6,0,0), iVar3 == 0)) {
          thunk_EXT_FUN_0000f75c(param_1,auStack_2b0,0x270);
          *(undefined4 *)(param_1 + 0x22c) = *(undefined4 *)(param_3 + 0x34);
          *(undefined4 *)(param_1 + 0x244) = *local_32c;
          *(undefined1 *)(param_1 + 0x248) = *local_2f4;
          uVar4 = local_2e8[1];
          *(undefined4 *)(param_1 + 0x250) = *local_2e8;
          *(undefined4 *)(param_1 + 0x254) = uVar4;
          return 8;
        }
      }
      else if (local_2d4 != '\0') goto LAB_6806cfb8;
      if (!bVar1) goto LAB_6806d076;
      if (local_2d8 + 0x20 == (uint)**(ushort **)(param_3 + 0x34)) {
        iVar3 = FUN_6807dae6(param_3,local_2e0 + 1,0,&local_40);
        if (iVar3 != 0) {
          return iVar3;
        }
        if (local_40 == -1) goto LAB_6806d042;
      }
    }
    iVar3 = FUN_6806caaa(local_338,1);
  }
  if (iVar3 == 0x10) {
    if (bVar1) {
LAB_6806d042:
      *param_4 = iVar6;
      param_4[1] = iVar8;
      *(int *)(param_1 + 0x23c) = local_38;
      *(short *)(param_1 + 0x240) = (short)local_3c;
      *(int *)(param_1 + 0x238) = local_340;
      *(undefined4 *)(param_1 + 0x244) = *local_32c;
      *(undefined1 *)(param_1 + 0x248) = *local_2f4;
      uVar4 = local_2e8[1];
      *(undefined4 *)(param_1 + 0x250) = *local_2e8;
      *(undefined4 *)(param_1 + 0x254) = uVar4;
      iVar3 = 0;
    }
    else {
LAB_6806d09e:
      iVar3 = 5;
    }
  }
  return iVar3;
}


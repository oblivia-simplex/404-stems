// FUN_6805a640 @ 0x6805a640 (400 bytes)

int FUN_6805a640(byte *param_1,undefined4 param_2,uint param_3,uint param_4,int param_5,
                undefined8 *param_6,undefined4 *param_7)

{
  undefined1 uVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_r1;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  int local_64 [4];
  uint local_54;
  undefined1 auStack_50 [24];
  undefined4 local_38;
  byte *local_34;
  undefined4 local_2c;
  
  local_38 = 0;
  local_54 = 0;
  local_64[0] = 0;
  *(undefined4 *)param_6 = 0;
  *(undefined4 *)((int)param_6 + 4) = 0;
  *param_7 = 0xffffffff;
  iVar3 = FUN_6806330e(param_1);
  if (iVar3 == 0) {
    iVar3 = 10;
  }
  else if ((((param_1 == (byte *)0x0) || (*(uint **)(param_1 + 8) == (uint *)0x0)) ||
           ((*param_1 & 1) == 0)) ||
          (((uVar4 = **(uint **)(param_1 + 8), (uVar4 & 1) == 0 || (-1 < (int)(uVar4 << 0x1e))) ||
           (((~uVar4 & 3) != 0 || (iVar5 = FUN_68060c84(param_1), iVar5 == 0)))))) {
    iVar3 = 0x26;
  }
  else if (((int)((uint)*(byte *)(DAT_6805aa80 + iVar5) << 0x1d) < 0) &&
          (*(int *)(iVar5 + 0x60) == 0)) {
    iVar3 = 6;
  }
  else {
    local_34 = param_1 + 0x20;
    thunk_EXT_FUN_0000f75c(auStack_50,local_34,0x18);
    uVar9 = *(undefined4 *)(param_1 + 0xc);
    local_2c = *(undefined4 *)(param_1 + 0x10);
    iVar3 = FUN_68061284(param_1,extraout_r1,*(undefined4 *)(iVar5 + 0x50),
                         *(undefined4 *)(iVar5 + 0x54));
    if (iVar3 == 0) {
      uVar7 = *(uint *)(param_1 + 0x20);
      uVar6 = *(uint *)(param_1 + 0x24);
      uVar8 = *(uint *)(iVar5 + 0x50);
      uVar4 = *(uint *)(iVar5 + 0x54);
      if (uVar4 < uVar6 || uVar6 - uVar4 < (uint)(uVar8 <= uVar7)) {
        iVar3 = 0x25;
      }
      else {
        if ((param_5 != 3) && (param_5 != 4)) {
          uVar4 = (uVar4 - uVar6) - (uint)(uVar8 < uVar7);
          if (uVar4 <= param_4 && (uint)(param_3 <= uVar8 - uVar7) <= uVar4 - param_4) {
            *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x3c) + 0xaa06c) + 0x11e8) =
                 0x25;
            param_1[0x1c] = 0x25;
            param_1[0x1d] = 0;
            param_1[0x1e] = 0;
            param_1[0x1f] = 0;
            param_4 = uVar4;
            param_3 = uVar8 - uVar7;
          }
        }
        uVar2 = CONCAT44(param_4,param_3);
        iVar3 = FUN_6807db2c(*(int *)(param_1 + 8) + 8,*(undefined4 *)(param_1 + 0x2c),param_3,
                             param_4,param_5,param_7,&local_54);
        thunk_EXT_FUN_0000f75c(local_34,auStack_50,0x18);
        *(undefined4 *)(param_1 + 0xc) = uVar9;
        *(undefined4 *)(param_1 + 0x10) = local_2c;
        if (iVar3 == 0) {
          uVar10 = *(undefined8 *)(iVar5 + 0x50);
          uVar1 = *(undefined1 *)(iVar5 + 0x2e);
          uVar4 = thunk_EXT_FUN_0000e57e();
          if (local_54 < uVar4) {
            uVar10 = thunk_EXT_FUN_0000e558(local_54,0,uVar1);
          }
          uVar4 = (uint)((ulonglong)uVar10 >> 0x20);
          if ((uVar4 <= param_4 && (uint)(param_3 <= (uint)uVar10) <= uVar4 - param_4) &&
             (((uVar2 = uVar10, param_5 == 2 || (param_5 == 4)) &&
              (iVar3 = FUN_6807dd48(iVar5,local_64,&local_38), iVar3 == 0 && local_64[0] == 0)))) {
            *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x3c) + 0xaa06c) + 0x11e8) = 6
            ;
            param_1[0x1c] = 6;
            param_1[0x1d] = 0;
            param_1[0x1e] = 0;
            param_1[0x1f] = 0;
          }
          iVar3 = 0;
          *param_6 = uVar2;
        }
      }
    }
  }
  return iVar3;
}


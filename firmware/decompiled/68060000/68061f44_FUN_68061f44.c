// FUN_68061f44 @ 0x68061f44 (394 bytes)

int FUN_68061f44(int param_1,undefined4 param_2,uint param_3,uint param_4,int param_5,uint *param_6)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int extraout_r1;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  int local_6c;
  undefined1 auStack_68 [28];
  uint local_4c;
  uint local_44;
  int local_40;
  int local_34;
  undefined4 local_30;
  uint uStack_2c;
  uint uStack_28;
  
  local_44 = 0;
  local_80 = 0;
  uStack_7c = 0;
  local_78 = 0;
  uStack_74 = 0;
  local_34 = param_1;
  local_30 = param_2;
  uStack_2c = param_3;
  uStack_28 = param_4;
  thunk_EXT_FUN_0000f89e(auStack_68,0x18);
  local_4c = 0;
  *param_6 = 0;
  iVar4 = *(int *)(param_5 + 4);
  if ((iVar4 << 0x1c < 0) || (-1 < iVar4 << 0x1e)) {
    uVar1 = *(ushort *)(*(int *)(param_5 + 8) + 0x4d0);
    if (((uVar1 & 3) == 0) ||
       (((uVar1 & 1) == 0 &&
        ((-1 < (int)((uint)uVar1 << 0x1e) || (*(short *)(param_5 + 0x38) != 0)))))) {
      if (iVar4 << 0x1d < 0) {
        FUN_68060e08(param_5);
      }
      local_6c = param_5 + 0xc;
      FUN_6807e260(*(int *)(param_5 + 8) + 8);
      uVar9 = *(uint *)(param_5 + 0x24);
      uVar2 = *(uint *)(*(int *)(param_5 + 8) + 0x26c);
      if (uVar2 <= uVar9 &&
          (uint)(*(uint *)(param_5 + 0x20) <= *(uint *)(*(int *)(param_5 + 8) + 0x268)) <=
          uVar2 - uVar9) {
        iVar4 = FUN_68061538(local_34,param_5,*(uint *)(param_5 + 0x20),uVar9,&local_80,&local_78);
        if (iVar4 != 0) {
          return iVar4;
        }
        uVar3 = *(undefined4 *)(param_5 + 0x20);
        uVar5 = *(undefined4 *)(param_5 + 0x24);
        iVar4 = *(int *)(param_5 + 8);
        *(undefined4 *)(iVar4 + 0x268) = uVar3;
        *(undefined4 *)(iVar4 + 0x26c) = uVar5;
        if (*(char *)(local_34 + 0x2d) == '\x03') {
          iVar4 = *(int *)(param_5 + 8);
          *(undefined4 *)(iVar4 + 0x2b8) = uVar3;
          *(undefined4 *)(iVar4 + 700) = uVar5;
        }
      }
      iVar4 = *(int *)(param_5 + 8);
      local_4c = 0xffffffff / param_3;
      uVar11 = *(uint *)(param_5 + 0x20);
      iVar7 = *(int *)(param_5 + 0x24);
      uVar9 = *(uint *)(iVar4 + 0x268);
      uVar2 = *(uint *)(iVar4 + 0x26c);
      if (local_4c < param_4) {
        *(undefined4 *)(*(int *)(*(int *)(iVar4 + 0x3c) + 0xaa06c) + 0x11e8) = 10;
        *(undefined4 *)(param_5 + 0x1c) = 10;
        param_4 = local_4c;
      }
      local_40 = FUN_68061108(param_5,local_30,param_3 * param_4,&local_44);
      local_44 = local_44 / param_3;
      *param_6 = local_44;
      if (local_44 != param_4) {
        local_44 = param_3 * local_44;
        iVar8 = *(int *)(param_5 + 8);
        uVar10 = *(uint *)(iVar8 + 0x26c);
        bVar12 = *(uint *)(iVar8 + 0x268) <= uVar9;
        iVar4 = (uVar2 - uVar10) - (uint)!bVar12;
        if (uVar2 <= uVar10 && (uint)bVar12 <= uVar2 - uVar10) {
          uVar10 = uVar11 + local_44;
          uVar6 = iVar7 + (uint)CARRY4(uVar11,local_44);
          if (uVar6 < uVar2 || uVar2 - uVar6 < (uint)(uVar10 <= uVar9)) {
            *(uint *)(iVar8 + 0x268) = uVar9;
            *(uint *)(iVar8 + 0x26c) = uVar2;
          }
          else {
            *(uint *)(iVar8 + 0x268) = uVar10;
            *(uint *)(iVar8 + 0x26c) = uVar6;
          }
          if (*(char *)(local_34 + 0x2d) == '\x03') {
            iVar4 = *(int *)(param_5 + 8);
            *(undefined4 *)(iVar4 + 0x2b8) = *(undefined4 *)(iVar4 + 0x268);
            *(undefined4 *)(iVar4 + 700) = *(undefined4 *)(iVar4 + 0x26c);
          }
          thunk_EXT_FUN_0000f75c
                    (auStack_68,param_5 + 0x20,0x18,(uVar2 - uVar6) - (uint)(uVar10 > uVar9));
          uVar3 = *(undefined4 *)(param_5 + 0xc);
          uVar5 = *(undefined4 *)(param_5 + 0x10);
          FUN_6807e260(*(int *)(param_5 + 8) + 8,local_6c);
          iVar4 = FUN_6805a7d0(param_5);
          if (iVar4 != 0) {
            local_40 = iVar4;
          }
          thunk_EXT_FUN_0000f75c(param_5 + 0x20,auStack_68,0x18);
          *(undefined4 *)(param_5 + 0xc) = uVar3;
          *(undefined4 *)(param_5 + 0x10) = uVar5;
          iVar4 = extraout_r1;
        }
        FUN_68060c94(param_5,iVar4,uVar11 + local_44,iVar7 + (uint)CARRY4(uVar11,local_44));
      }
    }
    else {
      local_40 = 0x19;
    }
  }
  else {
    local_40 = 10;
  }
  return local_40;
}


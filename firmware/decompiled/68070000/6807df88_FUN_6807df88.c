// FUN_6807df88 @ 0x6807df88 (386 bytes)

int FUN_6807df88(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  bVar2 = true;
  local_30 = 0;
  local_34 = 0;
  if (param_1 == 0) {
    iVar6 = 10;
  }
  else {
    cVar1 = *(char *)(param_1 + 0x2d);
    if ((((cVar1 == '\0') || (cVar1 == '\x01')) || (cVar1 == '\x02')) || (cVar1 == '\x03')) {
      if ((cVar1 == '\x02') || (cVar1 == '\x03')) {
        if ((int)((uint)*(byte *)(param_1 + 0x28) << 0x18) < 0) {
          uVar5 = *(uint *)(param_1 + 0x38);
          uVar7 = uVar5 + *(int *)(param_1 + 0x18);
        }
        else {
          uVar7 = *(uint *)(param_1 + 0x44);
          uVar5 = *(uint *)(param_1 + 4);
        }
      }
      else {
        uVar7 = *(uint *)(param_1 + 0x40);
        uVar5 = *(uint *)(param_1 + 4);
      }
      iVar6 = uVar7 - uVar5;
      if ((int)((uint)*(ushort *)(DAT_6807e3c0 + param_1) << 0x10) < 0) {
        local_40 = (int *)0x0;
        iVar3 = FUN_67ff894c(param_1,uVar5,iVar6,&local_40);
        if (iVar3 == 0) {
          iVar6 = iVar6 - (int)local_40;
          uVar5 = uVar5 + (int)local_40;
        }
      }
      if (iVar6 != 0) {
        iVar3 = FUN_680781a8(param_1,0xffffffff,&local_30);
        iVar6 = local_30;
        if (iVar3 != 0) {
          return iVar3;
        }
        iVar3 = *(int *)(local_30 + 0x14);
        local_2c = thunk_EXT_FUN_0000e558(iVar3,0,*(undefined1 *)(param_1 + 0x2e));
        FUN_6807f3a2(*(undefined4 *)(iVar6 + 4),0,local_2c);
        iVar6 = 0;
        while ((uVar5 < uVar7 && (bVar2))) {
          if (uVar7 < uVar5 + iVar3) {
            iVar3 = uVar7 - uVar5;
            local_2c = thunk_EXT_FUN_0000e558(iVar3,0,*(undefined1 *)(param_1 + 0x2e));
          }
          local_40 = &local_34;
          local_38 = 0;
          uStack_3c = 1;
          iVar6 = FUN_6807ed74(param_1,*(undefined4 *)(local_30 + 4),uVar5,local_2c);
          if (iVar6 == 0) {
            if (local_34 != local_2c) {
              iVar6 = 0x11;
              bVar2 = false;
            }
          }
          else {
            bVar2 = false;
          }
          uVar5 = uVar5 + iVar3;
        }
        if (iVar6 != 0) {
          FUN_680781e0(param_1,local_30);
          return iVar6;
        }
        FUN_680781e0(param_1,local_30);
      }
      iVar3 = DAT_6807e3c4;
      uVar5 = 0xffffffff;
      if (((param_1 != 0) && (uVar7 = (uint)*(char *)(param_1 + 0x2d), -1 < (int)uVar7)) &&
         (uVar7 < 4)) {
        uVar5 = *(uint *)(DAT_6807e3c4 + uVar7 * 0x14 + 0xc) | (uint)*(byte *)(param_1 + 0x2c);
      }
      iVar6 = FUN_6807c380(param_1,0,uVar5);
      if (iVar6 == 0) {
        uVar4 = 0xffffffff;
        if (((param_1 != 0) && (uVar5 = (uint)*(char *)(param_1 + 0x2d), -1 < (int)uVar5)) &&
           (uVar5 < 4)) {
          uVar4 = *(undefined4 *)(iVar3 + uVar5 * 0x14 + 0x10);
        }
        iVar6 = FUN_6807c380(param_1,1,uVar4);
        if (iVar6 == 0) {
          iVar6 = FUN_6807848e(param_1);
        }
      }
    }
    else {
      iVar6 = 0xf;
    }
  }
  return iVar6;
}


// FUN_6807c2bc @ 0x6807c2bc (1048 bytes)

/* WARNING: Type propagation algorithm not settling */

int FUN_6807c2bc(uint *param_1,uint param_2,uint *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 uVar10;
  uint *local_2c;
  undefined1 local_28 [8];
  
  cVar1 = *(char *)((int)param_1 + 0x2d);
  if (cVar1 == '\0') {
    if (param_1 == (uint *)0x0) {
      iVar2 = 10;
      *param_3 = 0xffffffff;
    }
    else if ((((param_2 < 2) || (param_1[0x12] + 2 <= param_2)) && (param_2 != 0)) && (param_2 != 1)
            ) {
      iVar2 = 0xe;
      *param_3 = 0xffffffff;
    }
    else {
      uVar4 = param_2 + (param_2 >> 1) & 0xffff;
      uVar9 = param_1[0xe];
      local_2c = param_3;
      local_28._0_4_ = param_1;
      iVar2 = thunk_EXT_FUN_0000e57e(uVar4,0,*(undefined1 *)((int)param_1 + 0x2e),param_1,param_2);
      uVar7 = (uint)(ushort)param_1[10];
      local_2c = (uint *)(iVar2 + (uint)(ushort)uVar9 & 0xffff);
      uVar4 = (ushort)*param_1 - 1 & uVar4;
      if ((int)(uVar7 << 0x18) < 0) {
        if (*(char *)((int)param_1 + 0x2d) == '\x03') {
          uVar7 = uVar7 & 1;
        }
        else {
          uVar7 = uVar7 & 7;
        }
      }
      else {
        uVar7 = 1;
      }
LAB_680504ae:
      if ((int)uVar4 < (int)((ushort)*param_1 - 1)) {
        uVar10 = 2;
        puVar6 = (undefined4 *)local_28;
        puVar8 = local_2c;
        uVar9 = uVar4;
LAB_680504f0:
        iVar2 = FUN_6807ea4c(param_1,puVar6,puVar8,uVar9,uVar10);
      }
      else {
        iVar2 = FUN_6807ea4c(param_1,local_28,local_2c,uVar4,1);
        if (iVar2 == 0) {
          uVar9 = 0;
          uVar10 = 1;
          puVar8 = (uint *)((int)local_2c + 1);
          puVar6 = (undefined4 *)((int)local_28 + 1);
          goto LAB_680504f0;
        }
      }
      if (iVar2 == 0x1000) {
        if (param_1[0x2a846] == 0) goto LAB_680504fe;
        iVar3 = FUN_6807f36c((int)(char)param_1[0x2a823]);
        iVar3 = (*(code *)param_1[0x2a846])(*(undefined4 *)(param_1[0x2a81b] + iVar3 * 4 + 0x10e8));
        if (iVar3 != 0) {
          if (((iVar3 != 1) || ((byte)param_1[0xc] < 2)) || ((byte)param_1[0xc] <= uVar7))
          goto LAB_680504fe;
          uVar7 = uVar7 + 1;
          local_2c = (uint *)((int)local_2c + (uint)(ushort)param_1[6] & 0xffff);
        }
        goto LAB_680504ae;
      }
      if (iVar2 == 0) {
        if ((param_2 & 1) != 0) {
          local_28._0_4_ = (uint)local_28._0_4_ >> 4;
        }
        *param_3 = local_28._0_4_ & 0xfff;
        return 0;
      }
LAB_680504fe:
      *param_3 = 0xffffffff;
    }
    return iVar2;
  }
  local_2c = param_1;
  if (cVar1 == '\x01') {
    if (param_1 == (uint *)0x0) {
      iVar2 = 10;
      *param_3 = 0xffffffff;
    }
    else if (((param_2 < 2) || (param_1[0x12] + 2 <= param_2)) && ((param_2 != 0 && (param_2 != 1)))
            ) {
      iVar2 = 0xe;
      *param_3 = 0xffffffff;
    }
    else {
      iVar3 = thunk_EXT_FUN_0000e57e
                        (param_2 << 1,0,*(undefined1 *)((int)param_1 + 0x2e),param_1,param_1,param_2
                         ,param_3);
      uVar9 = (uint)(ushort)param_1[10];
      iVar3 = iVar3 + param_1[0xe];
      uVar4 = (ushort)*param_1 - 1 & param_2 << 1 & 0xffff;
      if ((int)(uVar9 << 0x18) < 0) {
        if (*(char *)((int)param_1 + 0x2d) == '\x03') {
          uVar9 = uVar9 & 1;
        }
        else {
          uVar9 = uVar9 & 7;
        }
      }
      else {
        uVar9 = 1;
      }
      while (iVar2 = FUN_6807ea4c(param_1,&local_2c,iVar3,uVar4,2), iVar2 == 0x1000) {
        if (param_1[0x2a846] == 0) goto LAB_67ff5bce;
        iVar5 = FUN_6807f36c((int)(char)param_1[0x2a823]);
        iVar5 = (*(code *)param_1[0x2a846])(*(undefined4 *)(param_1[0x2a81b] + iVar5 * 4 + 0x10e8));
        if (iVar5 != 0) {
          if (((iVar5 != 1) || ((byte)param_1[0xc] < 2)) || ((byte)param_1[0xc] <= uVar9))
          goto LAB_67ff5bce;
          uVar9 = uVar9 + 1;
          iVar3 = iVar3 + param_1[6];
        }
      }
      if (iVar2 == 0) {
        *param_3 = (uint)local_2c & 0xffff;
        iVar2 = 0;
      }
      else {
LAB_67ff5bce:
        *param_3 = 0xffffffff;
      }
    }
    return iVar2;
  }
  if (cVar1 == '\x02') {
    if (param_1 == (uint *)0x0) {
      iVar2 = 10;
      *param_3 = 0xffffffff;
    }
    else if (((param_2 < 2) || (param_1[0x12] + 2 <= param_2)) && ((param_2 != 0 && (param_2 != 1)))
            ) {
      iVar2 = 0xe;
      *param_3 = 0xffffffff;
    }
    else {
      uVar4 = param_1[0xe];
      iVar3 = thunk_EXT_FUN_0000e57e
                        (param_2 << 2,0,*(undefined1 *)((int)param_1 + 0x2e),param_1,param_1,param_2
                         ,param_3);
      uVar9 = (uint)(ushort)param_1[10];
      iVar3 = iVar3 + uVar4;
      uVar4 = (ushort)*param_1 - 1 & param_2 << 2 & 0xffff;
      if ((int)(uVar9 << 0x18) < 0) {
        if (*(char *)((int)param_1 + 0x2d) == '\x03') {
          uVar9 = uVar9 & 1;
        }
        else {
          uVar9 = uVar9 & 7;
        }
      }
      else {
        uVar9 = 1;
      }
      while (iVar2 = FUN_6807ea4c(param_1,&local_2c,iVar3,uVar4,4), iVar2 == 0x1000) {
        if (param_1[0x2a846] == 0) goto LAB_680509fa;
        iVar5 = FUN_6807f36c((int)(char)param_1[0x2a823]);
        iVar5 = (*(code *)param_1[0x2a846])(*(undefined4 *)(param_1[0x2a81b] + iVar5 * 4 + 0x10e8));
        if (iVar5 != 0) {
          if (((iVar5 != 1) || ((byte)param_1[0xc] < 2)) || ((byte)param_1[0xc] <= uVar9))
          goto LAB_680509fa;
          uVar9 = uVar9 + 1;
          iVar3 = iVar3 + param_1[6];
        }
      }
      if (iVar2 == 0) {
        *param_3 = (uint)local_2c & 0xfffffff;
        iVar2 = 0;
      }
      else {
LAB_680509fa:
        *param_3 = 0xffffffff;
      }
    }
    return iVar2;
  }
  if (cVar1 != '\x03') {
    *param_3 = 0xffffffff;
    return 0xf;
  }
  if (param_1 == (uint *)0x0) {
    iVar2 = 10;
    *param_3 = 0xffffffff;
  }
  else if ((((param_2 < 2) || (param_1[0x12] + 2 <= param_2)) && (param_2 != 0)) && (param_2 != 1))
  {
    iVar2 = 0xe;
    *param_3 = 0xffffffff;
  }
  else {
    uVar9 = param_1[0xe];
    iVar3 = thunk_EXT_FUN_0000e57e
                      (param_2 << 2,0,*(undefined1 *)((int)param_1 + 0x2e),param_1,param_1,param_2,
                       param_3);
    iVar3 = iVar3 + uVar9;
    uVar9 = (ushort)*param_1 - 1 & param_2 << 2 & 0xffff;
    if (*(char *)((int)param_1 + 0x2d) == '\x03') {
      uVar4 = (byte)param_1[10] & 1;
    }
    else {
      uVar4 = (byte)param_1[10] & 7;
    }
    uVar4 = uVar4 + 1;
    while (iVar2 = FUN_6807ea4c(param_1,&local_2c,iVar3,uVar9,4), iVar2 == 0x1000) {
      if (param_1[0x2a846] == 0) goto LAB_67ff5f2a;
      iVar5 = FUN_6807f36c((int)(char)param_1[0x2a823]);
      iVar5 = (*(code *)param_1[0x2a846])(*(undefined4 *)(param_1[0x2a81b] + iVar5 * 4 + 0x10e8));
      if (iVar5 != 0) {
        if (((iVar5 != 1) || ((byte)param_1[0xc] < 2)) || ((byte)param_1[0xc] <= uVar4))
        goto LAB_67ff5f2a;
        uVar4 = uVar4 + 1;
        iVar3 = iVar3 + param_1[6];
      }
    }
    if (iVar2 == 0) {
      *param_3 = (uint)local_2c;
      iVar2 = 0;
    }
    else {
LAB_67ff5f2a:
      *param_3 = 0xffffffff;
    }
  }
  return iVar2;
}


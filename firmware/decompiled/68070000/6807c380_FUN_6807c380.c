// FUN_6807c380 @ 0x6807c380 (78 bytes)

/* WARNING: Type propagation algorithm not settling */

int FUN_6807c380(ushort *param_1,uint param_2,uint param_3)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 auStack_2c [12];
  
  cVar1 = *(char *)((int)param_1 + 0x2d);
  iVar4 = 0x10;
  if (cVar1 == '\0') {
    if (param_3 < 0x1000) {
      if (param_1 == (ushort *)0x0) {
        iVar4 = 10;
      }
      else if ((((param_2 < 2) || (*(int *)(param_1 + 0x24) + 2U <= param_2)) && (param_2 != 0)) &&
              (param_2 != 1)) {
        iVar4 = 0xe;
      }
      else {
        uVar7 = (uint)(byte)param_1[0x17];
        uVar9 = param_2 + (param_2 >> 1) & 0xffff;
        iVar3 = *(int *)(param_1 + 0x1c);
        auStack_2c._0_4_ = param_1;
        iVar4 = thunk_EXT_FUN_0000e57e(uVar9,0);
        uVar2 = *param_1;
        uVar8 = iVar4 + iVar3 & 0xffff;
        uVar5 = uVar2 - 1 & uVar9;
        if ((param_2 & 1) == 0) {
          iVar4 = thunk_EXT_FUN_0000e57e(uVar9 + 1,0,uVar7);
          iVar4 = FUN_6807ea4c(param_1,auStack_2c,iVar4 + iVar3 & 0xffff,
                               uVar2 - 1 & uVar9 + 1 & 0xffff,1);
          if (iVar4 != 0) {
            return iVar4;
          }
          uVar2 = (auStack_2c[0] & 0xf0) * 0x100 + (ushort)((param_3 << 0x14) >> 0x14);
        }
        else {
          iVar4 = FUN_6807ea4c(param_1,auStack_2c,uVar8,uVar5,1);
          if (iVar4 != 0) {
            return iVar4;
          }
          uVar2 = auStack_2c[0] & 0xf | (ushort)(param_3 << 4);
        }
        auStack_2c._0_2_ = uVar2;
        if ((int)uVar5 < (int)(*param_1 - 1)) {
          puVar6 = (undefined4 *)auStack_2c;
          uVar11 = 2;
        }
        else {
          iVar4 = FUN_6807ea9a(param_1,auStack_2c,uVar8,uVar5,1);
          if (iVar4 != 0) {
            return iVar4;
          }
          uVar5 = 0;
          uVar11 = 1;
          uVar8 = uVar8 + 1;
          puVar6 = (undefined4 *)((int)auStack_2c + 1);
        }
        iVar4 = FUN_6807ea9a(param_1,puVar6,uVar8,uVar5,uVar11);
      }
      return iVar4;
    }
  }
  else if (cVar1 == '\x01') {
    if (param_3 < 0x10000) {
      if (param_1 == (ushort *)0x0) {
        iVar4 = 10;
      }
      else if (((param_2 < 2) || (*(int *)(param_1 + 0x24) + 2U <= param_2)) &&
              ((param_2 != 0 && (param_2 != 1)))) {
        iVar4 = 0xe;
      }
      else {
        iVar4 = thunk_EXT_FUN_0000e57e(param_2 << 1,0,(char)param_1[0x17]);
        iVar4 = FUN_6807ea9a(param_1,&stack0xffffffe4,*(int *)(param_1 + 0x1c) + iVar4,
                             *param_1 - 1 & param_2 << 1 & 0xffff);
      }
      return iVar4;
    }
  }
  else if (cVar1 == '\x02') {
    if (param_3 < 0x10000000) {
      if (param_1 == (ushort *)0x0) {
        iVar4 = 10;
      }
      else if (((param_2 < 2) || (*(int *)(param_1 + 0x24) + 2U <= param_2)) &&
              ((param_2 != 0 && (param_2 != 1)))) {
        iVar4 = 0xe;
      }
      else {
        iVar10 = *(int *)(param_1 + 0x1c);
        iVar3 = thunk_EXT_FUN_0000e57e(param_2 << 2,0,(char)param_1[0x17]);
        uVar8 = *param_1 - 1 & param_2 << 2 & 0xffff;
        iVar4 = FUN_6807ea4c(param_1,&stack0xffffffe4,iVar10 + iVar3,uVar8);
        if (iVar4 == 0) {
          iVar4 = FUN_6807ea9a(param_1,&stack0xffffffe4,iVar10 + iVar3,uVar8);
        }
      }
      return iVar4;
    }
  }
  else {
    if (cVar1 == '\x03') {
      if (param_1 == (ushort *)0x0) {
        iVar4 = 10;
      }
      else if ((((param_2 < 2) || (*(int *)(param_1 + 0x24) + 2U <= param_2)) && (param_2 != 0)) &&
              (param_2 != 1)) {
        iVar4 = 0xe;
      }
      else {
        iVar10 = *(int *)(param_1 + 0x1c);
        iVar3 = thunk_EXT_FUN_0000e57e(param_2 << 2,0,(char)param_1[0x17]);
        uVar8 = *param_1 - 1 & param_2 << 2 & 0xffff;
        iVar4 = FUN_6807ea4c(param_1,&stack0xffffffe4,iVar10 + iVar3,uVar8);
        if (iVar4 == 0) {
          iVar4 = FUN_6807ea9a(param_1,&stack0xffffffe4,iVar10 + iVar3,uVar8);
        }
      }
      return iVar4;
    }
    iVar4 = 0xf;
  }
  return iVar4;
}


// FUN_67faa2e2 @ 0x67faa2e2 (430 bytes)

int FUN_67faa2e2(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint *puVar5;
  int local_38;
  ushort local_34 [2];
  uint local_30;
  undefined2 local_2c [4];
  
  iVar1 = FUN_67faa0d0();
  uVar4 = DAT_67faa820;
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = *(int *)(param_1 + 0x94);
  if (iVar1 == -1) {
    return -0x3a;
  }
  if ((iVar1 == 1) || (iVar1 == 0)) {
    iVar2 = FUN_67fae540(param_1,param_1 + 0xe8);
    if (iVar2 < 0) {
      return iVar2;
    }
    if (iVar1 != 1) goto LAB_67faa326;
LAB_67faa34e:
    *(undefined4 *)(param_1 + 0x110) = 0;
    iVar2 = FUN_67fae5e6(param_1,param_1 + 0x110,local_34);
    if (iVar2 < 0) {
      return iVar2;
    }
    if ((local_34[0] & 0xe008) != 0) {
      return -0x39;
    }
    FUN_67faced0(param_1,25000);
    if (iVar1 != 1) goto LAB_67faa38c;
LAB_67faa38e:
    iVar2 = FUN_67faec1c(param_1,*(undefined2 *)(param_1 + 0x110),param_1 + 0xf8);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  else {
LAB_67faa326:
    if (iVar1 == 2) goto LAB_67faa34e;
    local_2c[0] = 0x888;
    *(undefined4 *)(param_1 + 0x110) = 0x888;
    iVar2 = FUN_67fae69e(param_1,local_2c,&local_30);
    if (iVar2 < 0) {
      return iVar2;
    }
    if ((local_30 & uVar4) != 0) {
      return -0x39;
    }
    FUN_67faced0(param_1,20000);
LAB_67faa38c:
    if (iVar1 == 0) goto LAB_67faa38e;
  }
  puVar5 = (uint *)(param_1 + 0xa0);
  iVar2 = FUN_67fae9aa(param_1,*(undefined2 *)(param_1 + 0x110),puVar5);
  if ((-1 < iVar2) && ((*puVar5 & uVar4) != 0)) {
    return -0x39;
  }
  if (iVar2 < 0) {
    return iVar2;
  }
  if ((iVar1 == 1) || (iVar1 == 0)) {
    iVar2 = FUN_67fa9fea(param_1,0x200);
    if (iVar2 < 0) {
      return iVar2;
    }
    if (iVar1 == 1) {
      iVar2 = FUN_67faf57a(param_1,*(undefined2 *)(param_1 + 0x110),puVar5);
      if (-1 < iVar2) {
        if ((*puVar5 & uVar4) != 0) {
          return -0x39;
        }
        iVar2 = FUN_67faf966(param_1,0,puVar5);
        if ((*puVar5 & uVar4) != 0) {
          return -0x39;
        }
      }
    }
    else {
      if ((iVar1 != 0) || ((*(ushort *)(param_1 + 0xf8) & 0x3fff) >> 10 < 4)) goto LAB_67faa432;
      iVar2 = FUN_67fa9a16(param_1,param_1 + 0x114);
    }
    if (iVar2 < 0) {
      return iVar2;
    }
  }
LAB_67faa432:
  FUN_67fad2e6(param_1,&local_38);
  if (local_38 << 0x1c < 0) {
                    /* "WriteProtect On" */
    pcVar3 = s_WriteProtect_On_67faa824;
    uVar4 = *(uint *)(param_1 + 0x98) | 4;
  }
  else {
                    /* "WriteProtect Off" */
    pcVar3 = s_WriteProtect_Off_67faa834;
    uVar4 = *(uint *)(param_1 + 0x98) & 0xfffffffb;
  }
  *(uint *)(param_1 + 0x98) = uVar4;
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67fa9674,1,6,0,0,0,0,&DAT_67fa9670,pcVar3);
  if (-1 < *(int *)(param_1 + 0xa0) << 6) {
    iVar2 = FUN_67fa9d48(param_1);
  }
  return iVar2;
}


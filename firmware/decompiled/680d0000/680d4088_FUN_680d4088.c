// FUN_680d4088 @ 0x680d4088 (606 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_680d4088(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  thunk_EXT_FUN_0000f84a((int *)(param_1 + 0xb0),0x40,0xff);
  if (param_2 == 0) {
    iVar4 = *(int *)(param_1 + 0xf8) << 4;
    iVar1 = FUN_68096eb8(param_1);
    iVar5 = 0;
    iVar6 = 0;
    do {
      uVar3 = _DAT_82e2cd20 + _DAT_82e2cd1c * 0x10;
      if (((uVar3 < 0xa1) && (*(int *)(uVar3 * 0x80 + iVar5 * 4 + -0x7d1c3af8) != -1)) &&
         (iVar4 < 0xa0)) {
        do {
          iVar2 = FUN_68087888(&DAT_80591800,iVar4);
          if (iVar2 == 0) {
            iVar6 = iVar6 + 1;
            *(int *)(param_1 + iVar5 * 4 + 0xb0) = iVar4;
            iVar4 = iVar4 + 1;
            goto LAB_680d4104;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 != 0xa0);
        iVar4 = 0xa0;
      }
LAB_680d4104:
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x10);
  }
  else {
    iVar5 = *(int *)(param_1 + 0xfc);
    iVar1 = FUN_68096eb8(param_1);
    uVar3 = _DAT_82e2cd20 + _DAT_82e2cd1c * 0x10;
    if (uVar3 < 0xa1) {
      iVar6 = 0;
      if ((*(int *)(uVar3 * 0x80 + -0x7d1c3af8) != -1) && (iVar5 < 0xa0)) {
        *(int *)(param_1 + 0xb0) = iVar5;
        iVar6 = 1;
        uVar3 = _DAT_82e2cd20 + _DAT_82e2cd1c * 0x10;
        if (0xa0 < uVar3) goto LAB_680d42da;
        iVar5 = iVar5 + 1;
      }
      iVar4 = uVar3 * 0x80;
      if ((*(int *)(iVar4 + -0x7d1c3af4) != -1) && (iVar5 < 0xa0)) {
        *(int *)(param_1 + 0xb4) = iVar5;
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 1;
      }
      if ((*(int *)(iVar4 + -0x7d1c3af0) != -1) && (iVar5 < 0xa0)) {
        *(int *)(param_1 + 0xb8) = iVar5;
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 1;
      }
      if ((*(int *)(iVar4 + -0x7d1c3aec) != -1) && (iVar5 < 0xa0)) {
        *(int *)(param_1 + 0xbc) = iVar5;
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 1;
      }
      if ((*(int *)(iVar4 + -0x7d1c3ae8) != -1) && (iVar5 < 0xa0)) {
        *(int *)(param_1 + 0xc0) = iVar5;
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 1;
      }
      if ((*(int *)(iVar4 + -0x7d1c3ae4) != -1) && (iVar5 < 0xa0)) {
        *(int *)(param_1 + 0xc4) = iVar5;
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 1;
      }
      if ((*(int *)(iVar4 + -0x7d1c3ae0) != -1) && (iVar5 < 0xa0)) {
        *(int *)(param_1 + 200) = iVar5;
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 1;
      }
      if ((*(int *)(iVar4 + -0x7d1c3adc) != -1) && (iVar5 < 0xa0)) {
        *(int *)(param_1 + 0xcc) = iVar5;
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 1;
      }
      if ((*(int *)(iVar4 + -0x7d1c3ad8) != -1) && (iVar5 < 0xa0)) {
        *(int *)(param_1 + 0xd0) = iVar5;
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 1;
      }
      if ((*(int *)(iVar4 + -0x7d1c3ad4) != -1) && (iVar5 < 0xa0)) {
        *(int *)(param_1 + 0xd4) = iVar5;
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 1;
      }
      if ((*(int *)(iVar4 + -0x7d1c3ad0) != -1) && (iVar5 < 0xa0)) {
        *(int *)(param_1 + 0xd8) = iVar5;
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 1;
      }
      if ((*(int *)(iVar4 + -0x7d1c3acc) != -1) && (iVar5 < 0xa0)) {
        *(int *)(param_1 + 0xdc) = iVar5;
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 1;
      }
      if ((*(int *)(iVar4 + -0x7d1c3ac8) != -1) && (iVar5 < 0xa0)) {
        *(int *)(param_1 + 0xe0) = iVar5;
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 1;
      }
      if ((*(int *)(iVar4 + -0x7d1c3ac4) != -1) && (iVar5 < 0xa0)) {
        *(int *)(param_1 + 0xe4) = iVar5;
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 1;
      }
      if ((*(int *)(iVar4 + -0x7d1c3ac0) != -1) && (iVar5 < 0xa0)) {
        *(int *)(param_1 + 0xe8) = iVar5;
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 1;
      }
      if ((*(int *)(iVar4 + -0x7d1c3abc) != -1) && (iVar5 < 0xa0)) {
        *(int *)(param_1 + 0xec) = iVar5;
        iVar6 = iVar6 + 1;
      }
    }
    else {
      iVar6 = 0;
    }
  }
LAB_680d42da:
  return iVar1 == iVar6;
}


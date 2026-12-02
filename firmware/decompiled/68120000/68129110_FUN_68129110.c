// FUN_68129110 @ 0x68129110 (1188 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68129110(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  uint in_fpscr;
  float fVar6;
  int iVar7;
  float fVar8;
  undefined4 local_24;
  undefined2 local_20;
  
  if (*(char *)(param_1 + 0x53c) == '\0') {
    bVar5 = false;
    iVar2 = *(int *)(param_1 + 0x524);
    if (iVar2 == *(int *)(param_1 + 0x520)) goto LAB_681291be;
  }
  else {
    local_24 = 2;
    local_20 = 0xffff;
    uVar1 = FUN_6809f890(0x82e02518,&local_24);
    *(undefined4 *)(param_1 + 0x45c) = uVar1;
    local_24 = 0x10002;
    local_20 = 0xffff;
    _DAT_80592580 = FUN_6809f890(0x82e02518,&local_24);
    *(int *)(param_1 + 0x460) = _DAT_80592580;
    _DAT_80592580 = _DAT_80592580 + *(int *)(param_1 + 0x45c) * 0x10;
    bVar5 = *(int *)(param_1 + 0x464) != _DAT_80592580;
    if (bVar5) {
      *(int *)(param_1 + 0x464) = _DAT_80592580;
      *(undefined4 *)(param_1 + 0x524) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x52c) = 1;
      *(undefined4 *)(param_1 + 0x4c4) = 0;
      *(undefined4 *)(param_1 + 0x4c8) = 0;
      *(undefined4 *)(param_1 + 0x4cc) = 0;
      *(undefined4 *)(param_1 + 0x404) = 0;
    }
    *(undefined1 *)(param_1 + 0x53c) = 0;
    iVar2 = *(int *)(param_1 + 0x524);
    if (iVar2 == *(int *)(param_1 + 0x520)) {
LAB_681291be:
      if (*(char *)(param_1 + 0x530) == '\0') goto LAB_6812959e;
    }
  }
  if (iVar2 == -1) {
    *(undefined4 *)(param_1 + 0x524) = 0;
    prm_set(&DAT_82e009d0,0x88,0,0xffffffff);
    iVar2 = *(int *)(param_1 + 0x524);
  }
  *(undefined1 *)(param_1 + 0x530) = 0;
  *(int *)(param_1 + 0x520) = iVar2;
  local_24 = 0x680002;
  local_20 = 0xffff;
  uVar1 = FUN_6809f890(0x82e02518,&local_24);
  *(undefined4 *)(param_1 + 0x3dc) = uVar1;
  local_24 = 0x670002;
  local_20 = 0xffff;
  iVar2 = FUN_6809f890(0x82e02518,&local_24);
  iVar2 = *(int *)(param_1 + 0x3dc) - iVar2;
  fVar6 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  fVar8 = (float)VectorSignedToFloat(1 << (*(uint *)(param_1 + 0x524) & 0xff),
                                     (byte)(in_fpscr >> 0x16) & 3);
  iVar7 = (int)((fVar6 / DAT_681295bc) / fVar8 + 0.5);
  if (iVar7 < 2) {
    iVar7 = 1;
  }
  *(int *)(param_1 + 0x3dc) = iVar2;
  uVar4 = iVar2 + iVar7 * -0x80;
  *(int *)(param_1 + 0x4b8) = iVar7;
  uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
  *(undefined4 *)(param_1 + 0x52c) = 1;
  if (*(int *)(param_1 + 0x458) == 1) {
    uVar3 = iVar7 * -0x3f + *(int *)(param_1 + 0x3e0);
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    if ((int)uVar4 < (int)uVar3) {
      uVar3 = uVar4;
    }
    *(uint *)(param_1 + 0x4dc) = uVar3;
    iVar2 = prm_get(&DAT_82e009d0,0xa2,0);
    bVar5 = true;
    uVar3 = iVar2 + *(int *)(param_1 + 0x4b8) * -0x3f;
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    if ((int)uVar4 < (int)uVar3) {
      uVar3 = uVar4;
    }
    *(uint *)(param_1 + 0x4e0) = uVar3;
    iVar2 = prm_get(&DAT_82e009d0,0xa2,1);
    uVar3 = iVar2 + *(int *)(param_1 + 0x4b8) * -0x3f;
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    if ((int)uVar4 < (int)uVar3) {
      uVar3 = uVar4;
    }
    *(uint *)(param_1 + 0x4e4) = uVar3;
    iVar2 = prm_get(&DAT_82e009d0,0xa2,2);
    uVar3 = iVar2 + *(int *)(param_1 + 0x4b8) * -0x3f;
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    if ((int)uVar4 < (int)uVar3) {
      uVar3 = uVar4;
    }
    *(uint *)(param_1 + 0x4e8) = uVar3;
    iVar2 = prm_get(&DAT_82e009d0,0xa2,3);
    uVar3 = iVar2 + *(int *)(param_1 + 0x4b8) * -0x3f;
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    if ((int)uVar4 < (int)uVar3) {
      uVar3 = uVar4;
    }
    *(uint *)(param_1 + 0x4ec) = uVar3;
    iVar2 = prm_get(&DAT_82e009d0,0xa2,4);
    uVar3 = iVar2 + *(int *)(param_1 + 0x4b8) * -0x3f;
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    if ((int)uVar4 < (int)uVar3) {
      uVar3 = uVar4;
    }
    *(uint *)(param_1 + 0x4f0) = uVar3;
    iVar2 = prm_get(&DAT_82e009d0,0xa2,5);
    uVar3 = iVar2 + *(int *)(param_1 + 0x4b8) * -0x3f;
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    if ((int)uVar4 < (int)uVar3) {
      uVar3 = uVar4;
    }
    *(uint *)(param_1 + 0x4f4) = uVar3;
    iVar2 = prm_get(&DAT_82e009d0,0xa2,6);
    uVar3 = iVar2 + *(int *)(param_1 + 0x4b8) * -0x3f;
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    if ((int)uVar4 < (int)uVar3) {
      uVar3 = uVar4;
    }
    *(uint *)(param_1 + 0x4f8) = uVar3;
    iVar2 = prm_get(&DAT_82e009d0,0xa2,7);
    uVar3 = iVar2 + *(int *)(param_1 + 0x4b8) * -0x3f;
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    if ((int)uVar4 < (int)uVar3) {
      uVar3 = uVar4;
    }
    *(uint *)(param_1 + 0x4fc) = uVar3;
    iVar2 = prm_get(&DAT_82e009d0,0xa2,8);
    uVar3 = iVar2 + *(int *)(param_1 + 0x4b8) * -0x3f;
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    if ((int)uVar4 < (int)uVar3) {
      uVar3 = uVar4;
    }
    *(uint *)(param_1 + 0x500) = uVar3;
    iVar2 = prm_get(&DAT_82e009d0,0xa2,9);
    uVar3 = iVar2 + *(int *)(param_1 + 0x4b8) * -0x3f;
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    if ((int)uVar4 < (int)uVar3) {
      uVar3 = uVar4;
    }
    *(uint *)(param_1 + 0x504) = uVar3;
    iVar2 = prm_get(&DAT_82e009d0,0xa2,10);
    uVar3 = iVar2 + *(int *)(param_1 + 0x4b8) * -0x3f;
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    if ((int)uVar4 < (int)uVar3) {
      uVar3 = uVar4;
    }
    *(uint *)(param_1 + 0x508) = uVar3;
    iVar2 = prm_get(&DAT_82e009d0,0xa2,0xb);
    uVar3 = iVar2 + *(int *)(param_1 + 0x4b8) * -0x3f;
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    if ((int)uVar4 < (int)uVar3) {
      uVar3 = uVar4;
    }
    *(uint *)(param_1 + 0x50c) = uVar3;
    iVar2 = prm_get(&DAT_82e009d0,0xa2,0xc);
    uVar3 = iVar2 + *(int *)(param_1 + 0x4b8) * -0x3f;
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    if ((int)uVar4 < (int)uVar3) {
      uVar3 = uVar4;
    }
    *(uint *)(param_1 + 0x510) = uVar3;
    iVar2 = prm_get(&DAT_82e009d0,0xa2,0xd);
    uVar3 = iVar2 + *(int *)(param_1 + 0x4b8) * -0x3f;
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    if ((int)uVar4 < (int)uVar3) {
      uVar3 = uVar4;
    }
    *(uint *)(param_1 + 0x514) = uVar3;
    iVar2 = prm_get(&DAT_82e009d0,0xa2,0xe);
    uVar3 = iVar2 + *(int *)(param_1 + 0x4b8) * -0x3f;
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    if ((int)uVar4 < (int)uVar3) {
      uVar3 = uVar4;
    }
    *(uint *)(param_1 + 0x518) = uVar3;
    iVar2 = prm_get(&DAT_82e009d0,0xa2,0xf);
    uVar3 = iVar2 + *(int *)(param_1 + 0x4b8) * -0x3f;
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    if ((int)uVar4 < (int)uVar3) {
      uVar3 = uVar4;
    }
    *(uint *)(param_1 + 0x51c) = uVar3;
    iVar2 = prm_get(&DAT_82e009d0,0xa5,0xffffffff);
    iVar7 = *(int *)(param_1 + 0x52c);
    if (iVar7 == 3) {
      uVar1 = *(undefined4 *)(param_1 + 0x4cc);
    }
    else if (iVar7 == 2) {
      uVar1 = *(undefined4 *)(param_1 + iVar2 * 4 + 0x4e0);
    }
    else {
      if (iVar7 != 1) goto LAB_6812959e;
      uVar1 = *(undefined4 *)(param_1 + 0x4dc);
    }
LAB_68129598:
    *(undefined4 *)(param_1 + 0x4c0) = uVar1;
  }
  else {
    local_24 = 0x670002;
    local_20 = 0xffff;
    uVar3 = FUN_6809f890(0x82e02518,&local_24);
    *(uint *)(param_1 + 0x4c4) = uVar3 & ~((int)uVar3 >> 0x1f);
    local_24 = 0x710002;
    local_20 = 0xffff;
    iVar2 = FUN_6809f890(0x82e02518,&local_24);
    uVar3 = iVar2 + *(int *)(param_1 + 0x4b8) * -0x3f;
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    if ((int)uVar4 < (int)uVar3) {
      uVar3 = uVar4;
    }
    local_24 = 0x680002;
    *(uint *)(param_1 + 0x4c8) = uVar3;
    local_20 = 0xffff;
    iVar2 = FUN_6809f890(0x82e02518,&local_24);
    uVar3 = iVar2 + *(int *)(param_1 + 0x4b8) * -0x3f;
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    iVar2 = *(int *)(param_1 + 0x52c);
    if ((int)uVar4 < (int)uVar3) {
      uVar3 = uVar4;
    }
    *(uint *)(param_1 + 0x4cc) = uVar3;
    if (iVar2 != 3) {
      if (iVar2 == 2) {
        uVar1 = *(undefined4 *)(param_1 + 0x4c8);
      }
      else {
        if (iVar2 != 1) goto LAB_6812959c;
        uVar1 = *(undefined4 *)(param_1 + 0x4c4);
      }
      goto LAB_68129598;
    }
    *(uint *)(param_1 + 0x4c0) = uVar3;
  }
LAB_6812959c:
  bVar5 = true;
LAB_6812959e:
  if (0 < *(int *)(param_1 + 0x3dc)) {
    FUN_68128660(param_1);
  }
  if (bVar5) {
    FUN_68128a28(param_1);
  }
  return;
}


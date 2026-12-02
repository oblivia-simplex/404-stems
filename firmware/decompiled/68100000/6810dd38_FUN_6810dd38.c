// FUN_6810dd38 @ 0x6810dd38 (354 bytes)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6810dd38(int param_1)

{
  short sVar1;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint unaff_r4;
  int iVar14;
  int iVar15;
  uint uStack_28;
  
  iVar14 = *(int *)(param_1 + 0x1b28);
  iVar15 = (int)(short)iVar14;
  uVar8 = FUN_6809fad0(0x82dfeed0,0x27c,iVar15);
  sVar3 = (short)uVar8;
  if (iVar14 - 3U < 2) {
    uVar9 = FUN_6809fad0(0x82dfeed0,0x27f,iVar15);
    uVar10 = FUN_6809fad0(0x82dfeed0,0x282,iVar15);
    iVar14 = FUN_6809fad0(0x82dfeed0,0x280,iVar15);
    iVar11 = FUN_6809fad0(0x82dfeed0,0x283,iVar15);
    iVar12 = FUN_6809fad0(0x82dfeed0,0x281,iVar15);
    iVar15 = FUN_6809fad0(0x82dfeed0,0x284,iVar15);
    if (0x30 < (int)uVar8) {
      return;
    }
    uVar10 = uVar10 | iVar11 << 8 | iVar15 << 0x10;
    FUN_68099628(&DAT_80591adc,0x31,uVar9 | iVar14 << 8 | iVar12 << 0x10,(int)sVar3);
    uVar9 = 0x83;
  }
  else {
    if (iVar14 != 0) {
      return;
    }
    if (0x30 < (int)uVar8) {
      return;
    }
    uVar9 = FUN_6809fad0(0x82dfeed0,0x27f,0);
    uVar10 = FUN_6809fad0(0x82dfeed0,0x282,0);
    iVar14 = FUN_6809fad0(0x82dfeed0,0x280,0);
    iVar15 = FUN_6809fad0(0x82dfeed0,0x283,0);
    iVar11 = FUN_6809fad0(0x82dfeed0,0x281,0);
    iVar12 = FUN_6809fad0(0x82dfeed0,0x284,0);
    uVar10 = uVar10 | iVar15 << 8 | iVar12 << 0x10;
    FUN_68099628(&DAT_80591adc,0x149,uVar9 | iVar14 << 8 | iVar11 << 0x10,(int)sVar3);
    uVar9 = 0x186;
  }
  uVar13 = (uint)sVar3;
  (**(code **)(_DAT_80591adc + 0x1c))(&DAT_80591adc,uVar9,&uStack_28,&stack0xffffffdc,uVar13);
  if ((int)uVar10 < (int)uStack_28) {
    uVar10 = uStack_28;
  }
  if ((int)unaff_r4 < (int)uVar10) {
    uVar10 = unaff_r4;
  }
  uVar4 = uRam80591af4;
  uVar5 = _DAT_83ffb4b0;
  if (0xac < uVar9) {
    if (uVar9 == 0x186) {
      uVar9 = uVar13 + 0x186;
      sVar1 = (short)uVar9;
    }
    else if (uVar9 == 0x149) {
      uVar9 = uVar13 + 0x149;
      sVar1 = (short)uVar9;
    }
    else {
      if (uVar9 != 0xad) goto LAB_68099788;
      if ((int)uVar13 < 0x29) {
        uVar9 = uVar13 + 0xad;
        sVar1 = (short)uVar9;
      }
      else {
        uVar9 = uVar13 + 0xbb;
        sVar1 = (short)uVar9;
      }
    }
joined_r0x68099780:
    iVar14 = (int)sVar1;
    uVar6 = iVar14 - 9;
    if (0xd9 < uVar6) goto LAB_680996ea;
switchD_68099792_switchD:
    switch(&switchD_68099792::switchdataD_68099796 +
           (&switchD_68099792::switchdataD_68099796)[uVar6]) {
    case (ushort *)0x6809994c:
      if (3 < (uVar8 & 0xffff)) {
        return;
      }
      if (cRam80591af0 != '\0') {
        return;
      }
      break;
    case (ushort *)0x680999a0:
      if (3 < (uVar8 & 0xffff)) {
        return;
      }
      break;
    case (ushort *)0x680999b2:
      goto switchD_680996f4_caseD_139;
    case (ushort *)0x68099a24:
      uVar4 = uVar10;
      uVar8 = uRam80591af4;
      goto joined_r0x68099a42;
    case (ushort *)0x68099a34:
      uVar5 = uVar10;
      uVar8 = _DAT_83ffb4b0;
joined_r0x68099a42:
      if (uVar8 == uVar10) {
        return;
      }
      goto LAB_680999c6;
    }
    uVar9 = *(uint *)(iVar14 * 4 + -0x7c004c00);
    uVar8 = *(uint *)(s____0_8022da80 + uVar13 * 4 + 0x10) & uVar9 |
            uVar10 << ((uVar13 & 0x1f) << 3);
    if (uVar9 == uVar8) {
      return;
    }
    *(uint *)(iVar14 * 4 + -0x7c004c00) = uVar8;
    uVar4 = uRam80591af4;
    uVar5 = _DAT_83ffb4b0;
    goto LAB_680999c6;
  }
  if (uVar9 != 0x31) {
    if (uVar9 == 0x5a) {
      if (0x28 < (int)uVar13) {
        uVar9 = uVar13 + 0xcf;
        sVar1 = (short)uVar9;
        goto joined_r0x680996d6;
      }
      uVar9 = uVar13 + 0x5a;
      sVar1 = (short)uVar9;
    }
    else {
      if (uVar9 != 0x83) goto LAB_68099788;
      if ((int)uVar13 < 0x29) {
        uVar9 = uVar13 + 0x83;
        sVar1 = (short)uVar9;
      }
      else {
        uVar9 = uVar13 + 0xf7;
        sVar1 = (short)uVar9;
      }
    }
    goto joined_r0x68099780;
  }
  if (0x28 < (int)uVar13) {
    uVar9 = uVar13 + 0xe3;
    sVar1 = (short)uVar9;
    goto joined_r0x68099780;
  }
  uVar9 = uVar13 + 0x31;
LAB_68099788:
  sVar1 = (short)uVar9;
joined_r0x680996d6:
  iVar14 = (int)sVar1;
  uVar6 = iVar14 - 9;
  if (uVar6 < 0xda) goto switchD_68099792_switchD;
LAB_680996ea:
  switch(iVar14) {
  case 0x138:
    uVar2 = ((sVar3 >> 0xf & 0x7fffU) >> 0xd) + sVar3;
    iVar15 = ((int)(short)uVar2 >> 2) + 0x138;
    uVar8 = (uint)(short)(sVar3 - (uVar2 & 0xfffc));
    uVar9 = *(uint *)(iVar15 * 4 + -0x7c004c00);
    uVar8 = uVar10 << ((uVar8 & 0x1f) << 3) | *(uint *)(s____0_8022da80 + uVar8 * 4 + 0x10) & uVar9;
    if (uVar9 == uVar8) {
      return;
    }
    *(uint *)(iVar15 * 4 + -0x7c004c00) = uVar8;
    uVar4 = uRam80591af4;
    uVar5 = _DAT_83ffb4b0;
    goto LAB_680999c6;
  case 0x139:
  case 0x13a:
  case 0x13b:
  case 0x13c:
  case 0x13f:
  case 0x140:
  case 0x141:
  case 0x142:
  case 0x143:
  case 0x144:
  case 0x145:
    break;
  case 0x13d:
    _DAT_83ffb8f4 = uVar10;
    goto LAB_680999c6;
  case 0x13e:
  case 0x146:
  case 0x147:
  case 0x148:
switchD_680996f4_caseD_13e:
    if (((uVar9 * 0x10000 + 0xfeb90000 & 0xfffeffff) == 0) && (_DAT_83ffb918 == 0)) {
      return;
    }
    if (*(uint *)(iVar14 * 4 + -0x7c004c00) != uVar10) {
      thunk_EXT_FUN_0001d0d0();
      FUN_67fdc3a8();
    }
    break;
  default:
    if (iVar14 == 0x1c5) goto switchD_680996f4_caseD_13e;
  }
switchD_680996f4_caseD_139:
  if (*(uint *)(iVar14 * 4 + -0x7c004c00) != uVar10) {
    *(uint *)(iVar14 * 4 + -0x7c004c00) = uVar10;
    uVar4 = uRam80591af4;
    uVar5 = _DAT_83ffb4b0;
LAB_680999c6:
    _DAT_83ffb4b0 = uVar5;
    uRam80591af4 = uVar4;
    DAT_833b8505 = 1;
    FUN_67fde7e8(&DAT_80591adc,iVar14,uVar10,uVar13);
    (**(code **)(_DAT_80591adc + 100))(&DAT_80591adc);
    iVar14 = FUN_680a6c30(0x80591ae0);
    if (0 < iVar14) {
      iVar15 = 0;
      do {
        puVar7 = (undefined4 *)FUN_680a6bf8(0x80591ae0,(int)(short)iVar15);
        if (puVar7 != (undefined4 *)0x0) {
          (**(code **)*puVar7)(puVar7,&stack0xffffffe0);
        }
        iVar15 = iVar15 + 1;
      } while (iVar14 != iVar15);
    }
  }
  return;
}


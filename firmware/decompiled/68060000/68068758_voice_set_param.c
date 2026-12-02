// voice_set_param @ 0x68068758 (3980 bytes)
// Voice parameter handler (param 6 = bank volume x100)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Voice parameter handler (param 6 = bank volume x100) */

void voice_set_param(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr6;
  float fVar16;
  float extraout_s2;
  float fVar17;
  float fVar18;
  
  fVar16 = DAT_67fe5b90;
  puVar5 = (undefined4 *)*param_1;
  if (puVar5 == (undefined4 *)0x0) {
    return;
  }
  if (param_2 == 0x6d) {
    param_1[0xe] = param_3;
    return;
  }
  if (param_2 == 0x6a) {
    if (((param_3 == 1) && (param_1[0xf] != 1)) && (param_1[0xb] == 0x14)) {
      FUN_6809d8c8(param_1);
    }
    param_1[0xf] = param_3;
    return;
  }
  if (0x8a < param_2 - 2U) {
    return;
  }
  piVar12 = puVar5 + 0x5090;
  switch(param_2) {
  case 2:
    puVar5[0x41] = param_3;
    break;
  case 3:
    puVar5[0x42] = param_3;
    return;
  case 4:
    puVar5[0x43] = param_3;
    return;
  case 5:
    puVar5[0x44] = param_3;
    return;
  case 6:
    puVar5[0x2b] = param_3 * 100;
    if (0 < (int)puVar5[0x50f8]) {
      puVar5[0x46] = param_3 * 100;
      return;
    }
    break;
  case 7:
    puVar5[0x2b] = param_3 * 100;
    return;
  case 8:
    puVar5[0x48] = param_3;
    return;
  case 9:
    puVar5[0x4c] = param_3 * 100;
    if (0 < (int)puVar5[0x50f8]) {
      puVar5[0x4b] = param_3 * 100;
      return;
    }
    break;
  case 0x67:
    iVar8 = (int)*(char *)(puVar5 + 0x5098);
    if ((0 < iVar8) && ((puVar5[0x37] | 2) != 2)) {
      while (puVar5[5] != 0) {
        thunk_EXT_FUN_0000408c(1);
      }
      FUN_680a47c8();
      iVar1 = (iVar8 + -1) % 5;
      uVar6 = puVar5[iVar1 * 0xe + 0x50a8];
      if ((*(char *)(puVar5 + iVar1 * 0xe + 0x50a4) != '\0') && (puVar5[0x37] == 3)) {
        uVar6 = (uint)(uVar6 == 0);
      }
      iVar2 = iVar8 % 5;
      iVar14 = puVar5[iVar2 * 0xe + 0x50a2];
      iVar11 = puVar5[iVar2 * 0xe + 0x50a3];
      iVar15 = puVar5[iVar1 * 0xe + 0x50ac];
      puVar5[iVar1 * 0xe + 0x50ac] = 1;
      if (((iVar11 != 0 || iVar14 != 0) &&
          (uVar6 = puVar5[iVar2 * 0xe + 0x50a8], *(char *)(puVar5 + iVar2 * 0xe + 0x50a4) != '\0'))
         && (puVar5[0x37] == 3)) {
        uVar6 = (uint)(uVar6 == 0);
      }
      if (iVar15 == 0) {
        puVar5[(iVar8 + -1) * 0xe + 0x50ac] = 0;
      }
      iVar1 = (iVar8 + 1) % 5;
      puVar5[iVar2 * 0xe + 0x50ac] = 1;
      iVar2 = (iVar8 + 2) % 5;
      puVar5[iVar1 * 0xe + 0x50a2] = 0;
      puVar5[iVar1 * 0xe + 0x50a3] = 0;
      *(undefined1 *)(puVar5 + iVar1 * 0xe + 0x50a4) = 0;
      *(undefined1 *)(puVar5 + iVar1 * 0xe + 0x50a9) = 0;
      puVar5[iVar1 * 0xe + 0x50a6] = 0;
      puVar5[iVar1 * 0xe + 0x50a7] = 0;
      puVar5[iVar1 * 0xe + 0x50a8] = 0;
      puVar5[iVar1 * 0xe + 0x50ac] = 0;
      puVar5[iVar2 * 0xe + 0x50a2] = 0;
      puVar5[iVar2 * 0xe + 0x50a3] = 0;
      *(undefined1 *)(puVar5 + iVar2 * 0xe + 0x50a4) = 0;
      iVar8 = (iVar8 + 3) % 5;
      *(undefined1 *)(puVar5 + iVar2 * 0xe + 0x50a9) = 0;
      puVar5[iVar2 * 0xe + 0x50a6] = 0;
      puVar5[iVar2 * 0xe + 0x50ac] = 0;
      puVar5[iVar2 * 0xe + 0x50a7] = 0;
      puVar5[iVar2 * 0xe + 0x50a8] = 0;
      uVar10 = puVar5[0x37];
      puVar5[iVar8 * 0xe + 0x50a2] = 0;
      puVar5[iVar8 * 0xe + 0x50a3] = 0;
      *(undefined1 *)(puVar5 + iVar8 * 0xe + 0x50a4) = 0;
      *(undefined1 *)(puVar5 + iVar8 * 0xe + 0x50a9) = 0;
      puVar5[iVar8 * 0xe + 0x50a6] = 0;
      puVar5[iVar8 * 0xe + 0x50a7] = 0;
      puVar5[iVar8 * 0xe + 0x50a8] = 0;
      puVar5[iVar8 * 0xe + 0x50ac] = 0;
      if (uVar10 < 4) {
        puVar4 = puVar5 + 0xa1fc;
        switch(uVar10) {
        case 0:
          if ((puVar5[0x34] == 0) || ((int)puVar5[9] < 1)) {
            FUN_680a4738(puVar5[0x509c],0,*(undefined4 *)(puVar5[0x5099] + 8),
                         *(undefined4 *)(puVar5[0x5099] + 0xc),0);
            iVar8 = puVar5[0x5099];
            uVar6 = *(uint *)(iVar8 + 0x18);
            iVar1 = *(int *)(iVar8 + 0x1c);
            uVar10 = *(uint *)(iVar8 + 0x54);
            puVar5[0x50f2] = uVar6 + uVar10;
            puVar5[0x50f3] = iVar1 + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar6,uVar10);
          }
          else {
            FUN_680a4738(puVar5[0x509c],0,*(undefined4 *)(puVar5[0x5099] + 0x20),
                         *(undefined4 *)(puVar5[0x5099] + 0x24),0);
            iVar8 = puVar5[0x5099];
            uVar3 = *(undefined4 *)(iVar8 + 0x2c);
            puVar5[0x50f2] = *(undefined4 *)(iVar8 + 0x28);
            puVar5[0x50f3] = uVar3;
          }
          break;
        case 1:
          if ((puVar5[0x34] == 0) || ((int)puVar5[9] < 1)) {
            iVar8 = puVar5[0x5099];
            uVar6 = *(uint *)(iVar8 + 0x54);
            uVar10 = *(uint *)(iVar8 + 8) + uVar6;
            FUN_680a4738(puVar5[0x509c],0,uVar10 + *(uint *)(iVar8 + 0x18),
                         *(int *)(iVar8 + 0xc) +
                         ((int)uVar6 >> 0x1f) + (uint)CARRY4(*(uint *)(iVar8 + 8),uVar6) +
                         *(int *)(iVar8 + 0x1c) + (uint)CARRY4(uVar10,*(uint *)(iVar8 + 0x18)),0);
            iVar8 = puVar5[0x5099];
            uVar6 = *(uint *)(iVar8 + 0x18);
            iVar1 = *(int *)(iVar8 + 0x1c);
            uVar10 = *(uint *)(iVar8 + 0x54);
            puVar5[0x50f2] = uVar6 + uVar10;
            puVar5[0x50f3] = iVar1 + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar6,uVar10);
          }
          else {
            FUN_680a4738(puVar5[0x509c],0,*(undefined4 *)(puVar5[0x5099] + 0x20),
                         *(undefined4 *)(puVar5[0x5099] + 0x24),0);
            iVar8 = puVar5[0x5099];
            uVar6 = *(uint *)(iVar8 + 8);
            iVar1 = *(int *)(iVar8 + 0xc);
            uVar10 = *(uint *)(iVar8 + 0x20);
            iVar2 = *(int *)(iVar8 + 0x24);
            puVar5[0x50f2] = uVar10 - uVar6;
            puVar5[0x50f3] = (iVar2 - iVar1) - (uint)(uVar10 < uVar6);
          }
          break;
        case 2:
          if (uVar6 == 0) {
            *puVar4 = 0;
            FUN_680a4738(puVar5[0x509c],0,*(undefined4 *)(puVar5[0x5099] + 0x20),
                         *(undefined4 *)(puVar5[0x5099] + 0x24),0);
            iVar8 = puVar5[0x5099];
            uVar3 = *(undefined4 *)(iVar8 + 0x2c);
            puVar5[0x50f2] = *(undefined4 *)(iVar8 + 0x28);
            puVar5[0x50f3] = uVar3;
          }
          else {
            iVar8 = puVar5[0x5099];
            *puVar4 = 1;
            uVar10 = *(uint *)(iVar8 + 0x54);
            uVar6 = *(uint *)(iVar8 + 8) + uVar10;
            FUN_680a4738(puVar5[0x509c],0,uVar6 + *(uint *)(iVar8 + 0x18),
                         *(int *)(iVar8 + 0xc) +
                         ((int)uVar10 >> 0x1f) + (uint)CARRY4(*(uint *)(iVar8 + 8),uVar10) +
                         *(int *)(iVar8 + 0x1c) + (uint)CARRY4(uVar6,*(uint *)(iVar8 + 0x18)),0);
            iVar8 = puVar5[0x5099];
            uVar3 = *(undefined4 *)(iVar8 + 0x2c);
            puVar5[0x50f2] = *(undefined4 *)(iVar8 + 0x28);
            puVar5[0x50f3] = uVar3;
          }
          break;
        case 3:
          if (uVar6 == 1) {
            *puVar4 = 1;
            FUN_680a4738(puVar5[0x509c],0,*(undefined4 *)(puVar5[0x5099] + 0x20),
                         *(undefined4 *)(puVar5[0x5099] + 0x24),0);
            iVar8 = puVar5[0x5099];
            uVar6 = *(uint *)(iVar8 + 8);
            iVar1 = *(int *)(iVar8 + 0xc);
            uVar10 = *(uint *)(iVar8 + 0x20);
            iVar2 = *(int *)(iVar8 + 0x24);
            puVar5[0x50f2] = uVar10 - uVar6;
            puVar5[0x50f3] = (iVar2 - iVar1) - (uint)(uVar10 < uVar6);
          }
          else {
            *puVar4 = 0;
            FUN_680a4738(puVar5[0x509c],0,*(undefined4 *)(puVar5[0x5099] + 8),
                         *(undefined4 *)(puVar5[0x5099] + 0xc),0);
            iVar8 = puVar5[0x5099];
            uVar6 = *(uint *)(iVar8 + 8);
            iVar1 = *(int *)(iVar8 + 0xc);
            uVar10 = *(uint *)(iVar8 + 0x20);
            iVar2 = *(int *)(iVar8 + 0x24);
            puVar5[0x50f2] = uVar10 - uVar6;
            puVar5[0x50f3] = (iVar2 - iVar1) - (uint)(uVar10 < uVar6);
          }
        }
      }
      else {
        iVar8 = puVar5[0x5099];
      }
      uVar3 = (**(code **)*puVar5)(puVar5,*(undefined4 *)(iVar8 + 0x40));
      uVar7 = (**(code **)*puVar5)(puVar5,*(undefined4 *)(puVar5[0x5099] + 0x48));
      env_setup(puVar5 + 0x18,uVar3,uVar7,puVar5[0x3e],puVar5[0x3f],puVar5[0x40],puVar5[7]);
      FUN_680a47b8();
      return;
    }
    return;
  case 0x68:
    iVar8 = (int)*(char *)(puVar5 + 0x5098);
    if ((0 < iVar8) && ((puVar5[0x37] | 2) != 3)) {
      while (puVar5[5] != 0) {
        thunk_EXT_FUN_0000408c(1);
      }
      FUN_680a47c8();
      iVar1 = (iVar8 + -1) % 5;
      uVar6 = puVar5[iVar1 * 0xe + 0x50a8];
      if ((*(char *)(puVar5 + iVar1 * 0xe + 0x50a4) != '\0') && (puVar5[0x37] == 2)) {
        uVar6 = (uint)(uVar6 == 0);
      }
      iVar2 = iVar8 % 5;
      iVar11 = puVar5[iVar2 * 0xe + 0x50a2];
      iVar15 = puVar5[iVar2 * 0xe + 0x50a3];
      iVar14 = puVar5[iVar1 * 0xe + 0x50ac];
      puVar5[iVar1 * 0xe + 0x50ac] = 1;
      if (iVar11 != 0 || iVar15 != 0) {
        uVar6 = puVar5[iVar2 * 0xe + 0x50a8];
        if ((*(char *)(puVar5 + iVar2 * 0xe + 0x50a4) != '\0') && (puVar5[0x37] == 2)) {
          uVar6 = (uint)(uVar6 == 0);
        }
        if (iVar14 == 0) {
          puVar5[(iVar8 + -1) * 0xe + 0x50ac] = 0;
        }
        puVar5[iVar2 * 0xe + 0x50ac] = 1;
      }
      iVar1 = (iVar8 + 1) % 5;
      iVar2 = (iVar8 + 2) % 5;
      puVar5[iVar1 * 0xe + 0x50a2] = 0;
      puVar5[iVar1 * 0xe + 0x50a3] = 0;
      puVar5[iVar1 * 0xe + 0x50a6] = 0;
      puVar5[iVar1 * 0xe + 0x50a7] = 0;
      *(undefined1 *)(puVar5 + iVar1 * 0xe + 0x50a4) = 0;
      *(undefined1 *)(puVar5 + iVar1 * 0xe + 0x50a9) = 0;
      puVar5[iVar1 * 0xe + 0x50ac] = 0;
      iVar8 = (iVar8 + 3) % 5;
      puVar5[iVar2 * 0xe + 0x50a2] = 0;
      puVar5[iVar2 * 0xe + 0x50a3] = 0;
      *(undefined1 *)(puVar5 + iVar2 * 0xe + 0x50a4) = 0;
      puVar5[iVar2 * 0xe + 0x50a6] = 0;
      puVar5[iVar2 * 0xe + 0x50a7] = 0;
      uVar10 = puVar5[0x37];
      *(undefined1 *)(puVar5 + iVar2 * 0xe + 0x50a9) = 0;
      puVar5[iVar2 * 0xe + 0x50ac] = 0;
      puVar5[iVar8 * 0xe + 0x50a2] = 0;
      puVar5[iVar8 * 0xe + 0x50a3] = 0;
      puVar5[iVar8 * 0xe + 0x50a6] = 0;
      puVar5[iVar8 * 0xe + 0x50a7] = 0;
      *(undefined1 *)(puVar5 + iVar8 * 0xe + 0x50a4) = 0;
      *(undefined1 *)(puVar5 + iVar8 * 0xe + 0x50a9) = 0;
      puVar5[iVar8 * 0xe + 0x50ac] = 0;
      if (uVar10 < 4) {
        piVar12 = puVar5 + 0xa1fc;
        switch(uVar10) {
        case 0:
          if ((puVar5[0x34] == 0) || ((int)puVar5[9] < 1)) {
            FUN_680a4738(puVar5[0x509c],0,*(undefined4 *)(puVar5[0x5099] + 8),
                         *(undefined4 *)(puVar5[0x5099] + 0xc),0);
            iVar8 = puVar5[0x5099];
            uVar6 = *(uint *)(iVar8 + 0x18);
            iVar1 = *(int *)(iVar8 + 0x1c);
            uVar10 = *(uint *)(iVar8 + 0x54);
            puVar5[0x50f2] = uVar6 + uVar10;
            puVar5[0x50f3] = iVar1 + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar6,uVar10);
          }
          else {
            FUN_680a4738(puVar5[0x509c],0,*(undefined4 *)(puVar5[0x5099] + 0x20),
                         *(undefined4 *)(puVar5[0x5099] + 0x24),0);
            iVar8 = puVar5[0x5099];
            uVar3 = *(undefined4 *)(iVar8 + 0x2c);
            puVar5[0x50f2] = *(undefined4 *)(iVar8 + 0x28);
            puVar5[0x50f3] = uVar3;
          }
          break;
        case 1:
          if ((puVar5[0x34] == 0) || ((int)puVar5[9] < 1)) {
            iVar8 = puVar5[0x5099];
            uVar6 = *(uint *)(iVar8 + 0x54);
            uVar10 = *(uint *)(iVar8 + 8) + uVar6;
            FUN_680a4738(puVar5[0x509c],0,uVar10 + *(uint *)(iVar8 + 0x18),
                         *(int *)(iVar8 + 0xc) +
                         ((int)uVar6 >> 0x1f) + (uint)CARRY4(*(uint *)(iVar8 + 8),uVar6) +
                         *(int *)(iVar8 + 0x1c) + (uint)CARRY4(uVar10,*(uint *)(iVar8 + 0x18)),0);
            iVar8 = puVar5[0x5099];
            uVar6 = *(uint *)(iVar8 + 0x18);
            iVar1 = *(int *)(iVar8 + 0x1c);
            uVar10 = *(uint *)(iVar8 + 0x54);
            puVar5[0x50f2] = uVar6 + uVar10;
            puVar5[0x50f3] = iVar1 + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar6,uVar10);
          }
          else {
            FUN_680a4738(puVar5[0x509c],0,*(undefined4 *)(puVar5[0x5099] + 0x20),
                         *(undefined4 *)(puVar5[0x5099] + 0x24),0);
            iVar8 = puVar5[0x5099];
            uVar6 = *(uint *)(iVar8 + 8);
            iVar1 = *(int *)(iVar8 + 0xc);
            uVar10 = *(uint *)(iVar8 + 0x20);
            iVar2 = *(int *)(iVar8 + 0x24);
            puVar5[0x50f2] = uVar10 - uVar6;
            puVar5[0x50f3] = (iVar2 - iVar1) - (uint)(uVar10 < uVar6);
          }
          break;
        case 2:
          iVar8 = puVar5[0x5099];
          if (uVar6 == 0) {
            FUN_680a4738(puVar5[0x509c],iVar8,*(undefined4 *)(iVar8 + 0x20),
                         *(undefined4 *)(iVar8 + 0x24),0);
            iVar8 = puVar5[0x5099];
            *piVar12 = 0;
            uVar3 = *(undefined4 *)(iVar8 + 0x2c);
            puVar5[0x50f2] = *(undefined4 *)(iVar8 + 0x28);
            puVar5[0x50f3] = uVar3;
          }
          else {
            uVar6 = *(uint *)(iVar8 + 0x54);
            uVar10 = *(uint *)(iVar8 + 8) + uVar6;
            FUN_680a4738(puVar5[0x509c],0,uVar10 + *(uint *)(iVar8 + 0x18),
                         *(int *)(iVar8 + 0xc) +
                         ((int)uVar6 >> 0x1f) + (uint)CARRY4(*(uint *)(iVar8 + 8),uVar6) +
                         *(int *)(iVar8 + 0x1c) + (uint)CARRY4(uVar10,*(uint *)(iVar8 + 0x18)),0);
            iVar8 = puVar5[0x5099];
            *piVar12 = 1;
            uVar3 = *(undefined4 *)(iVar8 + 0x2c);
            puVar5[0x50f2] = *(undefined4 *)(iVar8 + 0x28);
            puVar5[0x50f3] = uVar3;
          }
          break;
        case 3:
          iVar8 = puVar5[0x5099];
          if (*piVar12 == 1) {
            FUN_680a4738(puVar5[0x509c],0,*(undefined4 *)(iVar8 + 0x20),
                         *(undefined4 *)(iVar8 + 0x24),0);
            iVar8 = puVar5[0x5099];
            uVar6 = *(uint *)(iVar8 + 8);
            iVar1 = *(int *)(iVar8 + 0xc);
            uVar10 = *(uint *)(iVar8 + 0x20);
            iVar2 = *(int *)(iVar8 + 0x24);
            puVar5[0x50f2] = uVar10 - uVar6;
            puVar5[0x50f3] = (iVar2 - iVar1) - (uint)(uVar10 < uVar6);
          }
          else {
            FUN_680a4738(puVar5[0x509c],0,*(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar8 + 0xc),0)
            ;
            iVar8 = puVar5[0x5099];
            uVar3 = *(undefined4 *)(iVar8 + 0x2c);
            puVar5[0x50f2] = *(undefined4 *)(iVar8 + 0x28);
            puVar5[0x50f3] = uVar3;
          }
        }
      }
      else {
        iVar8 = puVar5[0x5099];
      }
      uVar3 = (**(code **)*puVar5)(puVar5,*(undefined4 *)(iVar8 + 0x40));
      uVar7 = (**(code **)*puVar5)(puVar5,*(undefined4 *)(puVar5[0x5099] + 0x48));
      env_setup(puVar5 + 0x18,uVar3,uVar7,puVar5[0x3e],puVar5[0x3f],puVar5[0x40],puVar5[7]);
      FUN_680a47b8();
      return;
    }
    return;
  case 0x69:
    puVar5[0x2a] = param_3 * 100;
    return;
  case 0x6b:
    if ((int)puVar5[0x50f3] < (int)(uint)(puVar5[0x50f2] == 0)) {
      puVar5[9] = 0;
      return;
    }
    puVar5[9] = param_3;
    return;
  case 0x6e:
    puVar5[0xc] = param_3;
    return;
  case 0x6f:
    puVar5[0xd] = param_3;
    return;
  case 0x70:
    uVar6 = (param_3 & 7) >> 1;
    puVar5[0x4a] = param_3;
    puVar5[0x57] = uVar6;
    if (*piVar12 != 0) {
      uVar3 = 800;
      if (uVar6 == 1) {
        uVar3 = 400;
      }
      if (uVar6 == 0) {
        uVar3 = 600;
      }
      *(undefined4 *)(*piVar12 + 0x54) = uVar3;
      FUN_67feb318(puVar5 + 0x50);
      return;
    }
    break;
  case 0x71:
    iVar8 = (int)*(char *)(puVar5 + 0x5098);
    if (iVar8 < 1) {
      return;
    }
    iVar1 = puVar5[5];
    while (iVar1 != 0) {
      thunk_EXT_FUN_0000408c(1);
      iVar1 = puVar5[5];
    }
    FUN_680a47c8();
    iVar1 = (iVar8 + -1) % 5;
    iVar2 = iVar8 % 5;
    uVar6 = puVar5[iVar1 * 0xe + 0x50a8];
    if (*(char *)(puVar5 + iVar1 * 0xe + 0x50a4) != '\0') {
      uVar6 = (uint)(uVar6 == 0);
    }
    iVar11 = puVar5[iVar2 * 0xe + 0x50a2];
    iVar14 = puVar5[iVar2 * 0xe + 0x50a3];
    iVar15 = puVar5[iVar1 * 0xe + 0x50ac];
    puVar5[iVar1 * 0xe + 0x50ac] = 1;
    if (iVar11 != 0 || iVar14 != 0) {
      uVar6 = puVar5[iVar2 * 0xe + 0x50a8];
      if (*(char *)(puVar5 + iVar2 * 0xe + 0x50a4) != '\0') {
        uVar6 = (uint)(uVar6 == 0);
      }
      if (iVar15 == 0) {
        puVar5[(iVar8 + -1) * 0xe + 0x50ac] = 0;
      }
      puVar5[iVar2 * 0xe + 0x50ac] = 1;
    }
    iVar1 = (iVar8 + 1) % 5;
    iVar2 = (iVar8 + 2) % 5;
    *(undefined1 *)(puVar5 + iVar1 * 0xe + 0x50a4) = 0;
    puVar5[iVar1 * 0xe + 0x50a2] = 0;
    puVar5[iVar1 * 0xe + 0x50a3] = 0;
    *(undefined1 *)(puVar5 + iVar1 * 0xe + 0x50a9) = 0;
    puVar5[iVar1 * 0xe + 0x50a6] = 0;
    puVar5[iVar1 * 0xe + 0x50a7] = 0;
    puVar5[iVar1 * 0xe + 0x50a8] = 0;
    puVar5[iVar1 * 0xe + 0x50ac] = 0;
    uVar10 = puVar5[0x37];
    *(undefined1 *)(puVar5 + iVar2 * 0xe + 0x50a4) = 0;
    iVar8 = (iVar8 + 3) % 5;
    *(undefined1 *)(puVar5 + iVar2 * 0xe + 0x50a9) = 0;
    puVar5[iVar2 * 0xe + 0x50a2] = 0;
    puVar5[iVar2 * 0xe + 0x50a3] = 0;
    puVar5[iVar2 * 0xe + 0x50a6] = 0;
    puVar5[iVar2 * 0xe + 0x50a7] = 0;
    puVar5[iVar2 * 0xe + 0x50a8] = 0;
    puVar5[iVar2 * 0xe + 0x50ac] = 0;
    puVar5[iVar8 * 0xe + 0x50a2] = 0;
    puVar5[iVar8 * 0xe + 0x50a3] = 0;
    *(undefined1 *)(puVar5 + iVar8 * 0xe + 0x50a4) = 0;
    *(undefined1 *)(puVar5 + iVar8 * 0xe + 0x50a9) = 0;
    puVar5[iVar8 * 0xe + 0x50a6] = 0;
    puVar5[iVar8 * 0xe + 0x50a7] = 0;
    puVar5[iVar8 * 0xe + 0x50a8] = 0;
    puVar5[iVar8 * 0xe + 0x50ac] = 0;
    if (uVar10 < 4) {
      puVar4 = puVar5 + 0xa1fc;
      switch(uVar10) {
      case 0:
        if ((puVar5[0x34] == 0) || ((int)puVar5[9] < 1)) {
          FUN_680a4738(puVar5[0x509c],0,*(undefined4 *)(puVar5[0x5099] + 8),
                       *(undefined4 *)(puVar5[0x5099] + 0xc),0);
          iVar8 = puVar5[0x5099];
          uVar6 = *(uint *)(iVar8 + 0x18);
          iVar1 = *(int *)(iVar8 + 0x1c);
          uVar10 = *(uint *)(iVar8 + 0x54);
          puVar5[0x50f2] = uVar6 + uVar10;
          puVar5[0x50f3] = iVar1 + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar6,uVar10);
        }
        else {
          FUN_680a4738(puVar5[0x509c],0,*(undefined4 *)(puVar5[0x5099] + 0x20),
                       *(undefined4 *)(puVar5[0x5099] + 0x24),0);
          iVar8 = puVar5[0x5099];
          uVar3 = *(undefined4 *)(iVar8 + 0x2c);
          puVar5[0x50f2] = *(undefined4 *)(iVar8 + 0x28);
          puVar5[0x50f3] = uVar3;
        }
        break;
      case 1:
        if ((puVar5[0x34] == 0) || ((int)puVar5[9] < 1)) {
          iVar8 = puVar5[0x5099];
          uVar6 = *(uint *)(iVar8 + 0x54);
          uVar10 = *(uint *)(iVar8 + 8) + uVar6;
          FUN_680a4738(puVar5[0x509c],0,uVar10 + *(uint *)(iVar8 + 0x18),
                       *(int *)(iVar8 + 0xc) +
                       ((int)uVar6 >> 0x1f) + (uint)CARRY4(*(uint *)(iVar8 + 8),uVar6) +
                       *(int *)(iVar8 + 0x1c) + (uint)CARRY4(uVar10,*(uint *)(iVar8 + 0x18)),0);
          iVar8 = puVar5[0x5099];
          uVar6 = *(uint *)(iVar8 + 0x18);
          iVar1 = *(int *)(iVar8 + 0x1c);
          uVar10 = *(uint *)(iVar8 + 0x54);
          puVar5[0x50f2] = uVar6 + uVar10;
          puVar5[0x50f3] = iVar1 + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar6,uVar10);
        }
        else {
          FUN_680a4738(puVar5[0x509c],0,*(undefined4 *)(puVar5[0x5099] + 0x20),
                       *(undefined4 *)(puVar5[0x5099] + 0x24),0);
          iVar8 = puVar5[0x5099];
          uVar6 = *(uint *)(iVar8 + 8);
          iVar1 = *(int *)(iVar8 + 0xc);
          uVar10 = *(uint *)(iVar8 + 0x20);
          iVar2 = *(int *)(iVar8 + 0x24);
          puVar5[0x50f2] = uVar10 - uVar6;
          puVar5[0x50f3] = (iVar2 - iVar1) - (uint)(uVar10 < uVar6);
        }
        break;
      case 2:
        if (uVar6 == 0) {
          *puVar4 = 0;
          FUN_680a4738(puVar5[0x509c],puVar4,*(undefined4 *)(puVar5[0x5099] + 0x20),
                       *(undefined4 *)(puVar5[0x5099] + 0x24),0);
          iVar8 = puVar5[0x5099];
          uVar3 = *(undefined4 *)(iVar8 + 0x2c);
          puVar5[0x50f2] = *(undefined4 *)(iVar8 + 0x28);
          puVar5[0x50f3] = uVar3;
        }
        else {
          iVar8 = puVar5[0x5099];
          *puVar4 = 1;
          uVar10 = *(uint *)(iVar8 + 0x54);
          uVar6 = *(uint *)(iVar8 + 8) + uVar10;
          FUN_680a4738(puVar5[0x509c],0,uVar6 + *(uint *)(iVar8 + 0x18),
                       *(int *)(iVar8 + 0xc) +
                       ((int)uVar10 >> 0x1f) + (uint)CARRY4(*(uint *)(iVar8 + 8),uVar10) +
                       *(int *)(iVar8 + 0x1c) + (uint)CARRY4(uVar6,*(uint *)(iVar8 + 0x18)),0);
          iVar8 = puVar5[0x5099];
          uVar3 = *(undefined4 *)(iVar8 + 0x2c);
          puVar5[0x50f2] = *(undefined4 *)(iVar8 + 0x28);
          puVar5[0x50f3] = uVar3;
        }
        break;
      case 3:
        if (uVar6 == 1) {
          *puVar4 = 1;
          FUN_680a4738(puVar5[0x509c],0,*(undefined4 *)(puVar5[0x5099] + 0x20),
                       *(undefined4 *)(puVar5[0x5099] + 0x24),0);
          iVar8 = puVar5[0x5099];
          uVar6 = *(uint *)(iVar8 + 8);
          iVar1 = *(int *)(iVar8 + 0xc);
          uVar10 = *(uint *)(iVar8 + 0x20);
          iVar2 = *(int *)(iVar8 + 0x24);
          puVar5[0x50f2] = uVar10 - uVar6;
          puVar5[0x50f3] = (iVar2 - iVar1) - (uint)(uVar10 < uVar6);
        }
        else {
          *puVar4 = 0;
          FUN_680a4738(puVar5[0x509c],puVar4,*(undefined4 *)(puVar5[0x5099] + 8),
                       *(undefined4 *)(puVar5[0x5099] + 0xc),0);
          iVar8 = puVar5[0x5099];
          uVar6 = *(uint *)(iVar8 + 8);
          iVar1 = *(int *)(iVar8 + 0xc);
          uVar10 = *(uint *)(iVar8 + 0x20);
          iVar2 = *(int *)(iVar8 + 0x24);
          puVar5[0x50f2] = uVar10 - uVar6;
          puVar5[0x50f3] = (iVar2 - iVar1) - (uint)(uVar10 < uVar6);
        }
      }
    }
    else {
      iVar8 = puVar5[0x5099];
    }
    uVar3 = (**(code **)*puVar5)(puVar5,*(undefined4 *)(iVar8 + 0x40));
    uVar7 = (**(code **)*puVar5)(puVar5,*(undefined4 *)(puVar5[0x5099] + 0x48));
    env_setup(puVar5 + 0x18,uVar3,uVar7,puVar5[0x3e],puVar5[0x3f],puVar5[0x40],puVar5[7]);
    FUN_680a47b8();
    return;
  case 0x72:
    puVar5[0x34] = param_3;
    return;
  case 0x73:
    fVar18 = (float)VectorSignedToFloat(puVar5[0x36],(byte)(in_fpscr >> 0x16) & 3);
    puVar5[0x35] = param_3;
    fVar17 = (float)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
    fVar17 = fVar18 / fVar16 + fVar17;
    puVar5[0x50] = fVar17;
    goto joined_r0x67fe586c;
  case 0x74:
    fVar17 = (float)VectorSignedToFloat(puVar5[0x35],(byte)(in_fpscr >> 0x16) & 3);
    puVar5[0x36] = param_3;
    fVar18 = (float)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
    fVar17 = fVar18 / fVar16 + fVar17;
    puVar5[0x50] = fVar17;
joined_r0x67fe586c:
    if (fVar17 != 0.0) {
      fVar16 = (float)thunk_EXT_FUN_0001ea28(fVar17 / 12.0);
      coprocessor_function(10,0xb,6,in_cr1,in_cr6,in_cr0);
      uVar6 = (int)((fVar16 - extraout_s2) * DAT_67fe5b94) & 0x3fff;
      if (0.0 < fVar17) {
        uVar6 = uVar6 | (int)fVar16 << 0xe;
      }
      puVar5[0x58] = uVar6;
      puVar5[0x51] = 0xbf800000;
      return;
    }
    puVar5[0x58] = 0x4000;
    return;
  case 0x75:
    iVar8 = sys_get(&DAT_80591adc,0x143,0);
    if (iVar8 != 1 && *(int *)(&DAT_202ae1cc + puVar5[0x509e] * 0x58) != 0xe) {
      puVar5[0x37] = param_3;
      puVar5[0xa1fc] = (uint)((param_3 | 2) == 3);
      return;
    }
    FUN_67fe78d0(*(int *)(&DAT_202ae1cc + puVar5[0x509e] * 0x58),puVar5[0x509d]);
    puVar5[0x38] = param_3;
    return;
  case 0x76:
    puVar5[0x39] = param_3;
    return;
  case 0x77:
    puVar5[0x3a] = param_3;
    return;
  case 0x78:
    iVar8 = puVar5[0x509a];
    puVar5[0x3b] = param_3;
    fVar16 = DAT_67fe5b88;
    if (iVar8 != 0) {
      if ((param_3 == 0xd || param_3 == 0x73) || (param_3 == 0x40)) {
        *(undefined4 *)(iVar8 + 0x18) = 10000;
        *(undefined4 *)(iVar8 + 0x1c) = 10000;
        return;
      }
      if ((int)param_3 < 0x40) {
        *(undefined4 *)(iVar8 + 0x18) = 10000;
        fVar17 = (float)VectorSignedToFloat(0x40 - param_3,(byte)(in_fpscr >> 0x16) & 3);
        *(int *)(iVar8 + 0x1c) = (int)(((fVar16 - fVar17) / fVar16) * DAT_67fe5b8c);
        return;
      }
      if (param_3 != 0x40) {
        *(undefined4 *)(iVar8 + 0x1c) = 10000;
        fVar17 = (float)VectorSignedToFloat(param_3 - 0x40,(byte)(in_fpscr >> 0x16) & 3);
        *(int *)(iVar8 + 0x18) = (int)(((fVar16 - fVar17) / fVar16) * DAT_67fe5b8c);
        return;
      }
    }
    break;
  case 0x79:
    puVar5[0x3c] = param_3;
    return;
  case 0x7a:
    puVar5[10] = param_3;
    if (puVar5[0x509a] != 0) {
      *(uint *)(puVar5[0x509a] + 0x10) = param_3;
      return;
    }
    break;
  case 0x7b:
    puVar5[0x3d] = param_3;
    return;
  case 0x7d:
    uVar9 = puVar5[0x18];
    puVar5[0x3e] = param_3;
    uVar7 = puVar5[0x1a];
    uVar3 = puVar5[0x28];
    puVar5[0x25] = param_3;
    puVar5[0x26] = puVar5[0x3f];
    puVar5[0x27] = puVar5[0x40];
    uVar6 = param_3;
    uVar10 = puVar5[0x3f];
    uVar13 = puVar5[0x40];
    goto LAB_67fe59f4;
  case 0x7e:
    uVar9 = puVar5[0x18];
    puVar5[0x3f] = param_3;
    uVar7 = puVar5[0x1a];
    uVar6 = puVar5[0x3e];
    puVar5[0x25] = uVar6;
    uVar3 = puVar5[0x28];
    puVar5[0x26] = param_3;
    uVar13 = puVar5[0x40];
    puVar5[0x27] = uVar13;
    uVar10 = param_3;
    goto LAB_67fe59f4;
  case 0x7f:
    uVar9 = puVar5[0x18];
    uVar6 = puVar5[0x3e];
    uVar7 = puVar5[0x1a];
    puVar5[0x40] = param_3;
    puVar5[0x25] = uVar6;
    uVar3 = puVar5[0x28];
    puVar5[0x26] = puVar5[0x3f];
    puVar5[0x27] = param_3;
    uVar10 = puVar5[0x3f];
    uVar13 = param_3;
LAB_67fe59f4:
    env_setup(puVar5 + 0x18,uVar7,uVar9,uVar6,uVar10,uVar13,uVar3);
    return;
  case 0x8a:
  case 0x8b:
  case 0x8c:
    if (*piVar12 != 0) {
      iVar1 = (**(code **)*puVar5)
                        (puVar5,*(int *)(puVar5[0x5099] + 0x18) + *(int *)(puVar5[0x5099] + 0x54));
      iVar11 = puVar5[0xd];
      _DAT_802457c4 = prj_get_current(0x8a,puVar5[0x509d]);
      iVar2 = prj_get_current(0x8b,puVar5[0x509d]);
      iVar8 = _DAT_802457c4;
      fVar16 = DAT_67fe5b98;
      _DAT_802457c0 = (float)VectorSignedToFloat(iVar2 + 8,(byte)(in_fpscr >> 0x16) & 3);
      _DAT_802457c0 = _DAT_802457c0 * DAT_67fe59b0;
      if (_DAT_802457c4 == 0) {
        iVar2 = *piVar12;
        iVar1 = 0;
        _DAT_802457c0 = 0.0;
        *(undefined4 *)(iVar2 + 0x2f0) = 0;
      }
      else {
        fVar16 = _DAT_802457c0;
        if (_DAT_802457c4 - 1U < 4) {
          uVar6 = (288000000 / iVar11 & 0x3fffffffU) << 1;
        }
        else {
          if (3 < _DAT_802457c4 - 5U) {
            iVar2 = *piVar12;
            iVar1 = *(int *)(iVar2 + 0x2f0);
            goto LAB_67fe5a7e;
          }
          uVar6 = 288000000 / iVar11 & 0x3fffffff;
        }
        fVar17 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
        fVar18 = (float)VectorUnsignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
        iVar11 = FloatToSignedRound(fVar17 / fVar18,4);
        if (iVar11 < 1) {
          iVar2 = *piVar12;
        }
        else {
          iVar2 = *piVar12;
          iVar1 = iVar1 / iVar11;
        }
        *(int *)(iVar2 + 0x2f0) = iVar1;
      }
LAB_67fe5a7e:
      *(float *)(iVar2 + 0x300) = fVar16;
      fVar17 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      *(float *)(iVar2 + 0x304) = fVar16;
      *(int *)(iVar2 + 0x308) = iVar8;
      *(undefined4 *)(iVar2 + 0x318) = 0;
      *(undefined4 *)(iVar2 + 0x31c) = 0;
      *(float *)(iVar2 + 0x2f4) = fVar17 * 0.25;
      *(float *)(iVar2 + 0x2f8) = fVar17 * 0.5;
      *(float *)(iVar2 + 0x2fc) = fVar17 * 0.75;
      *(double *)(iVar2 + 0x310) = (double)fVar16 / (double)(fVar17 * 0.25);
      uVar3 = prj_get_current(0x8c,puVar5[0x509d]);
      iVar8 = *piVar12;
      *(undefined4 *)(iVar8 + 800) = uVar3;
      *(undefined1 *)(iVar8 + 0x2ec) = 1;
      return;
    }
  }
  return;
}


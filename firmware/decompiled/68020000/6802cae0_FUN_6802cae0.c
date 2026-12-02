// FUN_6802cae0 @ 0x6802cae0 (308 bytes)

/* WARNING: Removing unreachable block (ram,0x6801c26a) */
/* WARNING: Removing unreachable block (ram,0x6801c23c) */
/* WARNING: Removing unreachable block (ram,0x6801c252) */
/* WARNING: Removing unreachable block (ram,0x680201a8) */
/* WARNING: Removing unreachable block (ram,0x680201b0) */
/* WARNING: Removing unreachable block (ram,0x680201b8) */
/* WARNING: Removing unreachable block (ram,0x680201be) */
/* WARNING: Removing unreachable block (ram,0x68019d90) */
/* WARNING: Removing unreachable block (ram,0x6801c276) */
/* WARNING: Removing unreachable block (ram,0x680201fe) */
/* WARNING: Removing unreachable block (ram,0x68020206) */
/* WARNING: Removing unreachable block (ram,0x6802020e) */
/* WARNING: Removing unreachable block (ram,0x68020214) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6802cae0(int param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte abStack_24 [3];
  undefined2 uStack_21;
  undefined1 uStack_1f;
  undefined2 uStack_1d;
  undefined1 uStack_1b;
  
  uVar5 = FUN_6809be40();
  if ((((uVar5 - 0x33 < 7) && ((1 << (uVar5 - 0x33 & 0xff) & 0x61U) != 0)) || (uVar5 == 6)) ||
     (_DAT_82e011a8 != 0)) {
    return;
  }
  iVar6 = FUN_6809ef98(0x82e01144,0x5d,0);
  uVar9 = *(byte *)(param_1 + 1) & 0xf;
  if (iVar6 != 0) {
    if ((*(byte *)(param_1 + 1) & 0xf) != 0) {
      return;
    }
    bVar2 = *(char *)(param_1 + 2) - 0x24;
    if (0xf < bVar2) {
      return;
    }
    (&DAT_80592607)[*(int *)((char)bVar2 * 4 + -0x7fe54c9c)] = 0;
    _DAT_802496f0 = 0xffff;
    return;
  }
  uVar7 = FUN_68024710(uVar9,*(undefined1 *)(param_1 + 2));
  if (uVar9 != 0xf) {
    if (uVar9 < 10) {
      cVar1 = *(char *)(param_1 + 2);
      iVar6 = sys_get(&DAT_80591adc,0x146,0);
      cVar4 = '\0';
      if (iVar6 != 1) {
        cVar4 = '#';
      }
      if (cVar4 == cVar1) {
        iVar6 = sys_get(&DAT_80591adc,0x1cb,0);
        if ((iVar6 != 2) && (iVar6 = sys_get(&DAT_80591adc,0x1cb,0), iVar6 == 1)) {
          iVar6 = FUN_680861a0();
          if (iVar6 == 0) {
            FUN_68085768(0xe);
            uStack_21 = (ushort)(byte)uStack_21;
          }
          else {
            uStack_21 = uStack_21 & 0xff;
          }
          uStack_1d = 0x40ff;
          uStack_1f = 0x1b;
          uStack_1b = 0;
          FUN_680849d0((int)&uStack_21 + 1);
        }
        return;
      }
    }
    iVar6 = FUN_6809ee20();
    if (iVar6 != 0) {
      uVar8 = (uint)*(byte *)(param_1 + 2);
      iVar6 = uVar9 * 0x80 + -0x7f4ebd14;
      if (*(char *)(iVar6 + uVar8) != -1) {
        if (uVar7 != 0xffffffff) {
          FUN_68020c20(uVar7,0);
          uVar8 = (uint)*(byte *)(param_1 + 2);
        }
        *(undefined1 *)(iVar6 + uVar8) = 0xff;
        *(undefined1 *)(uVar9 * 0x80 + -0x7f4e7180 + uVar8) = 0;
        return;
      }
    }
    if (uVar7 != 0xffffffff) {
      uStack_21 = CONCAT11((char)uVar7,(byte)uStack_21);
      uStack_1f = 2;
      uStack_1d = 0x40ff;
      uStack_1b = 0;
      _DAT_805968cc = 0;
      iVar6 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
      if (iVar6 != 0) {
        iVar6 = FUN_6809ee20();
        if (iVar6 == 0) {
          return;
        }
        uVar9 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
        if (uVar9 == (uVar7 & 0xff)) {
          return;
        }
        uVar9 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
        if (uVar9 == (uVar7 & 0xff)) {
          return;
        }
      }
      FUN_680849d0((int)&uStack_21 + 1);
      return;
    }
    return;
  }
  bVar2 = *(byte *)(param_1 + 2);
  iVar6 = FUN_6809be40();
  if (iVar6 == 0x1e) {
    FUN_680f7bd8(&DAT_80249800,bVar2,0,1);
  }
  if (0x18 < bVar2 - 0x24) {
    return;
  }
  iVar6 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
  if (iVar6 != 0) {
    bVar3 = prm_get(&DAT_82e009d0,0xc1,0xffffffff);
    abStack_24[1] = 0x16;
    uStack_21 = 0x40ff;
    uStack_1f = 0;
    abStack_24[2] = bVar2 - 0x23;
    abStack_24[0] = bVar3;
    iVar6 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
    if (iVar6 != 0) {
      iVar6 = FUN_6809ee20();
      if (iVar6 == 0) {
        return;
      }
      uVar9 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
      if (uVar9 == bVar3) {
        return;
      }
      uVar9 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
      if (uVar9 == bVar3) {
        return;
      }
    }
    FUN_680849d0(abStack_24);
    return;
  }
  iVar6 = prm_get(&DAT_82e009d0,0xfa,0xffffffff);
  if (iVar6 < 0) {
    return;
  }
  bVar3 = prm_get(&DAT_82e009d0,0xfa,0xffffffff);
  uStack_21 = 0x40ff;
  abStack_24[1] = 0x16;
  uStack_1f = 0;
  abStack_24[2] = bVar2 - 0x23;
  abStack_24[0] = bVar3;
  iVar6 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  if (iVar6 != 0) {
    iVar6 = FUN_6809ee20();
    if (iVar6 == 0) {
      return;
    }
    uVar9 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
    if (uVar9 == bVar3) {
      return;
    }
    uVar9 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
    if (uVar9 == bVar3) {
      return;
    }
  }
  FUN_680849d0(abStack_24);
  return;
}


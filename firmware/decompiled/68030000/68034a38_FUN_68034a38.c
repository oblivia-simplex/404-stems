// FUN_68034a38 @ 0x68034a38 (552 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68034a38(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar3 = (_DAT_83ffb714 & 0xffff) >> 8;
  uVar5 = *(uint *)(_DAT_802e5d84 * 4 + -0x7fe537d0);
  uVar1 = *(uint *)(_DAT_802e5d84 * 4 + -0x7fe52e04);
  uVar4 = uVar5 - uVar3;
  if (uVar5 < uVar3) {
    uVar4 = uVar5;
  }
  uVar3 = (_DAT_83ffb524 & 0xffff) >> 8;
  if (uVar4 < uVar1) {
    uVar4 = uVar1;
  }
  uVar7 = uVar5 - uVar3;
  if (uVar5 < uVar3) {
    uVar7 = uVar5;
  }
  if (uVar7 < uVar1) {
    uVar7 = uVar1;
  }
  uVar3 = (_DAT_83ffb718 & 0xffff) >> 8;
  uVar5 = *(uint *)(_DAT_802e5d9c * 4 + -0x7fe537d0);
  uVar6 = *(uint *)(_DAT_802e5d9c * 4 + -0x7fe52e04);
  uVar1 = uVar5 - uVar3;
  if (uVar5 < uVar3) {
    uVar1 = uVar5;
  }
  _DAT_83ffb714 = _DAT_83ffb714 & 0xffff00ff | uVar4 << 8;
  uVar4 = (_DAT_83ffb528 & 0xffff) >> 8;
  if (uVar1 < uVar6) {
    uVar1 = uVar6;
  }
  uVar3 = uVar5 - uVar4;
  if (uVar5 < uVar4) {
    uVar3 = uVar5;
  }
  _DAT_83ffb524 = _DAT_83ffb524 & 0xffff00ff | uVar7 << 8;
  if (uVar3 < uVar6) {
    uVar3 = uVar6;
  }
  _DAT_83ffb718 = _DAT_83ffb718 & 0xffff00ff | uVar1 << 8;
  _DAT_83ffb528 = _DAT_83ffb528 & 0xffff00ff | uVar3 << 8;
  if ((_DAT_83ffb5f0 & 0xff0000) != 0) {
    uVar3 = (_DAT_83ffb5f0 & 0xffff) >> 8;
    uVar5 = *(uint *)(_DAT_802e5e80 * 4 + -0x7fe537d0);
    uVar1 = *(uint *)(_DAT_802e5e80 * 4 + -0x7fe52e04);
    uVar4 = uVar5 - uVar3;
    if (uVar5 < uVar3) {
      uVar4 = uVar5;
    }
    if (uVar4 < uVar1) {
      uVar4 = uVar1;
    }
    _DAT_83ffb5f0 = _DAT_83ffb5f0 & 0xffff00ff | uVar4 << 8;
  }
  if ((_DAT_83ffb694 & 0xff0000) != 0) {
    uVar3 = (_DAT_83ffb694 & 0xffff) >> 8;
    uVar5 = *(uint *)(_DAT_802e5e80 * 4 + -0x7fe537d0);
    uVar1 = *(uint *)(_DAT_802e5e80 * 4 + -0x7fe52e04);
    uVar4 = uVar5 - uVar3;
    if (uVar5 < uVar3) {
      uVar4 = uVar5;
    }
    if (uVar4 < uVar1) {
      uVar4 = uVar1;
    }
    _DAT_83ffb694 = _DAT_83ffb694 & 0xffff00ff | uVar4 << 8;
  }
  if (DAT_83ffb5d2 != '\0') {
    uVar3 = (_DAT_83ffb71c & 0xffff) >> 8;
    uVar5 = *(uint *)(_DAT_802e5db4 * 4 + -0x7fe537d0);
    uVar1 = *(uint *)(_DAT_802e5db4 * 4 + -0x7fe52e04);
    uVar4 = uVar5 - uVar3;
    if (uVar5 < uVar3) {
      uVar4 = uVar5;
    }
    if (uVar4 < uVar1) {
      uVar4 = uVar1;
    }
    _DAT_83ffb71c = _DAT_83ffb71c & 0xffff00ff | uVar4 << 8;
  }
  if (DAT_83ffb676 != '\0') {
    uVar3 = (_DAT_83ffb52c & 0xffff) >> 8;
    uVar5 = *(uint *)(_DAT_802e5db4 * 4 + -0x7fe537d0);
    uVar1 = *(uint *)(_DAT_802e5db4 * 4 + -0x7fe52e04);
    uVar4 = uVar5 - uVar3;
    if (uVar5 < uVar3) {
      uVar4 = uVar5;
    }
    if (uVar4 < uVar1) {
      uVar4 = uVar1;
    }
    _DAT_83ffb52c = _DAT_83ffb52c & 0xffff00ff | uVar4 << 8;
  }
  uVar5 = *(uint *)(_DAT_802e5ed4 * 4 + -0x7fe537d0);
  uVar3 = *(uint *)(_DAT_802e5ed4 * 4 + -0x7fe52e04);
  uVar7 = _DAT_83ffb74c & 0xffff00ff;
  uVar4 = uVar3 + ((uVar5 - uVar3) * ((_DAT_83ffb74c & 0xffff) >> 8) >> 3);
  uVar1 = uVar3 + (((_DAT_83ffb55c & 0xffff) >> 8) * (uVar5 - uVar3) >> 3);
  if (uVar5 < uVar4) {
    uVar4 = uVar5;
  }
  if (uVar4 < uVar3) {
    uVar4 = uVar3;
  }
  if (uVar5 < uVar1) {
    uVar1 = uVar5;
  }
  _DAT_83ffb74c = uVar7 | uVar4 << 8;
  uVar6 = _DAT_83ffb55c & 0xffff00ff;
  if (uVar1 < uVar3) {
    uVar1 = uVar3;
  }
  _DAT_83ffb55c = uVar6 | uVar1 << 8;
  if (DAT_83ffb602 != '\0') {
    uVar2 = uVar5 - (uVar4 & 0xff);
    if (uVar5 < (uVar4 & 0xff)) {
      uVar2 = uVar5;
    }
    if (uVar2 < uVar3) {
      uVar2 = uVar3;
    }
    _DAT_83ffb74c = uVar7 | uVar4 << 8 & 0xffff00ff | uVar2 << 8;
  }
  if (DAT_83ffb6a6 == '\0') {
    return;
  }
  uVar4 = uVar5 - (uVar1 & 0xff);
  if (uVar5 < (uVar1 & 0xff)) {
    uVar4 = uVar5;
  }
  if (uVar4 < uVar3) {
    uVar4 = uVar3;
  }
  _DAT_83ffb55c = uVar6 | uVar1 << 8 & 0xffff00ff | uVar4 << 8;
  return;
}


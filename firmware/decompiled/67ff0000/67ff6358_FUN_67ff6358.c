// FUN_67ff6358 @ 0x67ff6358 (742 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_67ff6358(int param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  
  puVar1 = &DAT_202ae1a0;
  if ((_DAT_202ae1e8 != param_1) || (_DAT_202ae1cc != 0xc)) {
    if ((_DAT_202ae240 == param_1) && (_DAT_202ae224 == 0xc)) {
      puVar1 = &DAT_202ae1f8;
    }
    else if ((_DAT_202ae298 == param_1) && (_DAT_202ae27c == 0xc)) {
      puVar1 = &DAT_202ae250;
    }
    else if ((_DAT_202ae2f0 == param_1) && (_DAT_202ae2d4 == 0xc)) {
      puVar1 = &DAT_202ae2a8;
    }
    else if ((_DAT_202ae348 == param_1) && (_DAT_202ae32c == 0xc)) {
      puVar1 = &DAT_202ae300;
    }
    else if ((_DAT_202ae3a0 == param_1) && (_DAT_202ae384 == 0xc)) {
      puVar1 = &DAT_202ae358;
    }
    else if ((_DAT_202ae3f8 == param_1) && (_DAT_202ae3dc == 0xc)) {
      puVar1 = &DAT_202ae3b0;
    }
    else if ((_DAT_202ae450 == param_1) && (_DAT_202ae434 == 0xc)) {
      puVar1 = &DAT_202ae408;
    }
    else if ((_DAT_202ae4a8 == param_1) && (_DAT_202ae48c == 0xc)) {
      puVar1 = &DAT_202ae460;
    }
    else if ((_DAT_202ae500 == param_1) && (_DAT_202ae4e4 == 0xc)) {
      puVar1 = &DAT_202ae4b8;
    }
    else if ((_DAT_202ae558 == param_1) && (_DAT_202ae53c == 0xc)) {
      puVar1 = &DAT_202ae510;
    }
    else if ((_DAT_202ae5b0 == param_1) && (_DAT_202ae594 == 0xc)) {
      puVar1 = &DAT_202ae568;
    }
    else if ((_DAT_202ae608 == param_1) && (_DAT_202ae5ec == 0xc)) {
      puVar1 = &DAT_202ae5c0;
    }
    else if ((_DAT_202ae660 == param_1) && (_DAT_202ae644 == 0xc)) {
      puVar1 = &DAT_202ae618;
    }
    else if ((_DAT_202ae6b8 == param_1) && (_DAT_202ae69c == 0xc)) {
      puVar1 = &DAT_202ae670;
    }
    else if ((_DAT_202ae710 == param_1) && (_DAT_202ae6f4 == 0xc)) {
      puVar1 = &DAT_202ae6c8;
    }
    else if ((_DAT_202ae768 == param_1) && (_DAT_202ae74c == 0xc)) {
      puVar1 = &DAT_202ae720;
    }
    else if ((_DAT_202ae7c0 == param_1) && (_DAT_202ae7a4 == 0xc)) {
      puVar1 = &DAT_202ae778;
    }
    else if ((_DAT_202ae818 == param_1) && (_DAT_202ae7fc == 0xc)) {
      puVar1 = &DAT_202ae7d0;
    }
    else if ((_DAT_202ae870 == param_1) && (_DAT_202ae854 == 0xc)) {
      puVar1 = &DAT_202ae828;
    }
    else if ((_DAT_202ae8c8 == param_1) && (_DAT_202ae8ac == 0xc)) {
      puVar1 = &DAT_202ae880;
    }
    else if ((_DAT_202ae920 == param_1) && (_DAT_202ae904 == 0xc)) {
      puVar1 = &DAT_202ae8d8;
    }
    else if ((_DAT_202ae978 == param_1) && (_DAT_202ae95c == 0xc)) {
      puVar1 = &DAT_202ae930;
    }
    else if ((_DAT_202ae9d0 == param_1) && (_DAT_202ae9b4 == 0xc)) {
      puVar1 = &DAT_202ae988;
    }
    else if ((_DAT_202aea28 == param_1) && (_DAT_202aea0c == 0xc)) {
      puVar1 = &DAT_202ae9e0;
    }
    else if ((_DAT_202aea80 == param_1) && (_DAT_202aea64 == 0xc)) {
      puVar1 = &DAT_202aea38;
    }
    else if ((_DAT_202aead8 == param_1) && (_DAT_202aeabc == 0xc)) {
      puVar1 = &DAT_202aea90;
    }
    else if ((_DAT_202aeb30 == param_1) && (_DAT_202aeb14 == 0xc)) {
      puVar1 = &DAT_202aeae8;
    }
    else if ((_DAT_202aeb88 == param_1) && (_DAT_202aeb6c == 0xc)) {
      puVar1 = &DAT_202aeb40;
    }
    else if ((_DAT_202aebe0 == param_1) && (_DAT_202aebc4 == 0xc)) {
      puVar1 = &DAT_202aeb98;
    }
    else if ((_DAT_202aec38 == param_1) && (_DAT_202aec1c == 0xc)) {
      puVar1 = &DAT_202aebf0;
    }
    else {
      uVar3 = 0;
      if (_DAT_202aec90 != param_1) {
        return 0;
      }
      uVar2 = _DAT_202aec74;
      if (_DAT_202aec74 != 0xc) goto LAB_67ff94d0;
      puVar1 = &DAT_202aec48;
    }
  }
  uVar2 = FUN_6809be68(puVar1);
  uVar3 = 1;
LAB_67ff94d0:
  return uVar3 & uVar2;
}


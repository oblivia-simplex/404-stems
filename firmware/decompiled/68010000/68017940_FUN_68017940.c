// FUN_68017940 @ 0x68017940 (670 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68017940(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  undefined1 auStack_44 [2];
  ushort uStack_42;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  iVar2 = _DAT_805917ac;
  iVar9 = _DAT_805917b0;
  while (_DAT_805917b0 = iVar9, iVar9 != iVar2) {
    while (cVar4 = *(char *)(iVar9 * 0x10 + -0x7f4b3edc), cVar4 != -0x80) {
      if (cVar4 < '\0') {
LAB_68017a24:
        _DAT_805917b0 = iVar9 + 1;
        bVar10 = 0x7e < iVar9;
        iVar9 = _DAT_805917b0;
        if (bVar10) {
          iVar9 = 0;
          _DAT_805917b0 = iVar9;
        }
      }
      else {
        iVar5 = iVar9;
        iVar6 = iVar9;
        if (iVar2 <= iVar9) {
          *(undefined1 *)(iVar9 * 0x10 + -0x7f4b3edc) = 0x80;
          goto LAB_68017a24;
        }
        do {
          while (bVar1 = *(byte *)(iVar5 * 0x10 + -0x7f4b3edc), (uint)(int)(char)bVar1 < 0x80000000)
          {
LAB_680179f0:
            if (*(byte *)(iVar6 * 0x10 + -0x7f4b3edc) < bVar1) {
              iVar6 = iVar5;
            }
            bVar10 = 0x7e < iVar5;
            iVar5 = iVar5 + 1;
            if (bVar10) {
              iVar5 = 0;
            }
            if (iVar2 <= iVar5) goto LAB_68017a08;
          }
          iVar8 = iVar5 + 1;
          if (0x7e < iVar5) {
            iVar8 = 0;
          }
          if (iVar2 <= iVar8) break;
          bVar1 = *(byte *)(iVar8 * 0x10 + -0x7f4b3edc);
          iVar5 = iVar8;
          if ((uint)(int)(char)bVar1 < 0x80000000) goto LAB_680179f0;
          iVar5 = iVar8 + 1;
          if (0x7e < iVar8) {
            iVar5 = 0;
          }
          if (iVar2 <= iVar5) break;
          bVar1 = *(byte *)(iVar5 * 0x10 + -0x7f4b3edc);
          if ((uint)(int)(char)bVar1 < 0x80000000) goto LAB_680179f0;
          bVar10 = 0x7e < iVar5;
          iVar5 = iVar5 + 1;
          if (bVar10) {
            iVar5 = 0;
          }
          if (iVar2 <= iVar5) break;
          bVar1 = *(byte *)(iVar5 * 0x10 + -0x7f4b3edc);
          if ((uint)(int)(char)bVar1 < 0x80000000) goto LAB_680179f0;
          iVar8 = iVar5 + 1;
          if (0x7e < iVar5) {
            iVar8 = 0;
          }
          iVar5 = iVar8;
        } while (iVar8 < iVar2);
LAB_68017a08:
        *(undefined1 *)(iVar6 * 0x10 + -0x7f4b3edc) = 0x80;
        if (iVar6 == iVar9) goto LAB_68017a24;
      }
      if (iVar9 == iVar2) goto LAB_68017a36;
    }
    bVar10 = 0x7e < iVar9;
    iVar9 = iVar9 + 1;
    if (bVar10) {
      iVar9 = 0;
    }
  }
LAB_68017a36:
  if (_DAT_805917a8 == _DAT_805917a4) {
    return;
  }
  iVar9 = _DAT_805917a4;
LAB_68017a5c:
  while (cVar4 = *(char *)(_DAT_805917a8 * 0x10 + -0x7f453bcc), cVar4 == -0x80) {
    iVar2 = _DAT_805917a8 + 1;
    if (0x7e < _DAT_805917a8) {
      iVar2 = 0;
    }
    if (iVar2 == iVar9) {
      _DAT_805917a8 = iVar2;
      return;
    }
    cVar4 = *(char *)(iVar2 * 0x10 + -0x7f453bcc);
    if (cVar4 != -0x80) {
LAB_68017b74:
      puVar7 = (uint *)(iVar2 * 0x10 + -0x7f453bcc);
      _DAT_805917a8 = iVar2;
      if (cVar4 < '\0') goto LAB_68017b80;
      goto LAB_68017aca;
    }
    _DAT_805917a8 = iVar2 + 1;
    if (0x7e < iVar2) {
      _DAT_805917a8 = 0;
    }
    if (_DAT_805917a8 == iVar9) {
      return;
    }
    cVar4 = *(char *)(_DAT_805917a8 * 0x10 + -0x7f453bcc);
    if (cVar4 != -0x80) break;
    iVar2 = _DAT_805917a8 + 1;
    if (0x7e < _DAT_805917a8) {
      iVar2 = 0;
    }
    if (iVar2 == iVar9) {
      _DAT_805917a8 = iVar2;
      return;
    }
    cVar4 = *(char *)(iVar2 * 0x10 + -0x7f453bcc);
    if (cVar4 != -0x80) goto LAB_68017b74;
    _DAT_805917a8 = iVar2 + 1;
    if (0x7e < iVar2) {
      _DAT_805917a8 = 0;
    }
    if (_DAT_805917a8 == iVar9) {
      return;
    }
  }
  puVar7 = (uint *)(_DAT_805917a8 * 0x10 + -0x7f453bcc);
  if (cVar4 < '\0') {
LAB_68017b80:
    uStack_28 = puVar7[3];
    uStack_2c = puVar7[2];
    uStack_30 = puVar7[1];
    uStack_34 = *puVar7;
    iVar2 = _DAT_805917a8;
LAB_68017ba8:
    _DAT_805917a8 = iVar2 + 1;
    if (0x7e < iVar2) {
      _DAT_805917a8 = 0;
    }
  }
  else {
LAB_68017aca:
    iVar2 = _DAT_805917a8;
    iVar6 = _DAT_805917a8;
    iVar5 = _DAT_805917a8;
    if (iVar9 <= _DAT_805917a8) {
      uStack_28 = puVar7[3];
      uStack_2c = puVar7[2];
      uStack_30 = puVar7[1];
      uStack_34 = *puVar7;
      *(undefined1 *)puVar7 = 0x80;
      goto LAB_68017ba8;
    }
    do {
      while (bVar1 = *(byte *)(iVar6 * 0x10 + -0x7f453bcc), iVar8 = iVar6,
            (uint)(int)(char)bVar1 < 0x80000000) {
LAB_68017b38:
        iVar6 = iVar8 + 1;
        if (*(byte *)(iVar5 * 0x10 + -0x7f453bcc) < bVar1) {
          iVar5 = iVar8;
        }
        if (0x7e < iVar8) {
          iVar6 = 0;
        }
        if (iVar9 <= iVar6) goto LAB_68017b50;
      }
      iVar3 = iVar6 + 1;
      if (0x7e < iVar6) {
        iVar3 = 0;
      }
      if (iVar9 <= iVar3) break;
      bVar1 = *(byte *)(iVar3 * 0x10 + -0x7f453bcc);
      iVar8 = iVar3;
      if ((uint)(int)(char)bVar1 < 0x80000000) goto LAB_68017b38;
      iVar8 = iVar3 + 1;
      if (0x7e < iVar3) {
        iVar8 = 0;
      }
      if (iVar9 <= iVar8) break;
      bVar1 = *(byte *)(iVar8 * 0x10 + -0x7f453bcc);
      if ((uint)(int)(char)bVar1 < 0x80000000) goto LAB_68017b38;
      iVar3 = iVar8 + 1;
      if (0x7e < iVar8) {
        iVar3 = 0;
      }
      if (iVar9 <= iVar3) break;
      bVar1 = *(byte *)(iVar3 * 0x10 + -0x7f453bcc);
      iVar8 = iVar3;
      if ((uint)(int)(char)bVar1 < 0x80000000) goto LAB_68017b38;
      iVar6 = iVar3 + 1;
      if (0x7e < iVar3) {
        iVar6 = 0;
      }
    } while (iVar6 < iVar9);
LAB_68017b50:
    iVar9 = iVar5 * 0x10;
    bVar10 = iVar5 == _DAT_805917a8;
    uStack_30 = *(uint *)(iVar9 + -0x7f453bc8);
    uStack_28 = *(uint *)(iVar9 + -0x7f453bc0);
    uStack_2c = *(uint *)(iVar9 + -0x7f453bc4);
    uStack_34 = *(uint *)(iVar5 * 0x10 + -0x7f453bcc);
    *(undefined1 *)(iVar5 * 0x10 + -0x7f453bcc) = 0x80;
    if (bVar10) goto LAB_68017ba8;
  }
  switch(uStack_34 & 0xff) {
  case 0x8d:
    func_0x68012a10(&uStack_34);
    iVar9 = _DAT_805917a4;
    if (_DAT_805917a8 == _DAT_805917a4) {
      return;
    }
    goto LAB_68017a5c;
  case 0x8e:
    if (uStack_34._3_1_ == 0x78) {
      func_0x67fcc5a8();
      iVar9 = _DAT_805917a4;
      if (_DAT_805917a8 == _DAT_805917a4) {
        return;
      }
      goto LAB_68017a5c;
    }
    FUN_6800de80(&uStack_34);
    break;
  default:
    if (-1 < (char)uStack_34) {
      FUN_68017d18(&uStack_34);
      iVar9 = _DAT_805917a4;
      if (_DAT_805917a8 == _DAT_805917a4) {
        return;
      }
      goto LAB_68017a5c;
    }
    break;
  case 0xa2:
    FUN_68017e58(&uStack_34);
    iVar9 = _DAT_805917a4;
    if (_DAT_805917a8 == _DAT_805917a4) {
      return;
    }
    goto LAB_68017a5c;
  case 0xa4:
    auStack_44[0] = 0xa4;
    uStack_42 = (ushort)uStack_34._3_1_;
    FUN_68013378(auStack_44);
    iVar9 = _DAT_805917a4;
    if (_DAT_805917a8 == _DAT_805917a4) {
      return;
    }
    goto LAB_68017a5c;
  case 0xac:
    if (uStack_30 == 0xfa) {
      if (DAT_80592246 != '\0') {
        thunk_EXT_FUN_00003ffa(auStack_44);
      }
      func_0x68021918();
      iVar9 = _DAT_805917a4;
      if (_DAT_805917a8 == _DAT_805917a4) {
        return;
      }
    }
    else {
      func_0x68021910();
      iVar9 = _DAT_805917a4;
      if (_DAT_805917a8 == _DAT_805917a4) {
        return;
      }
    }
    goto LAB_68017a5c;
  }
  iVar9 = _DAT_805917a4;
  if (_DAT_805917a8 == _DAT_805917a4) {
    return;
  }
  goto LAB_68017a5c;
}


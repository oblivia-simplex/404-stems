// FUN_6815a1f8 @ 0x6815a1f8 (20 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_6815a1f8(int param_1,undefined4 param_2)

{
  byte bVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  undefined4 uVar12;
  bool bVar13;
  undefined1 auStack_44 [2];
  ushort uStack_42;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  iVar5 = _DAT_805917ac;
  switch(param_2) {
  case 0:
    iVar5 = FUN_680189a0(&uStack_34);
    param_1 = 0;
    if (iVar5 != 0) {
      iVar5 = FUN_680166a0(&uStack_34);
      return iVar5;
    }
    break;
  case 1:
    param_1 = _DAT_80b0cf24;
    if (_DAT_80b0cf20 != _DAT_80b0cf24) {
      do {
        while( true ) {
          iVar5 = *(int *)(_DAT_80b0cf20 * 4 + -0x7f4f30d8);
          bVar13 = 0xfe < _DAT_80b0cf20;
          _DAT_80b0cf20 = _DAT_80b0cf20 + 1;
          if (bVar13) {
            _DAT_80b0cf20 = 0;
          }
          if (iVar5 < 0) break;
          FUN_6809d8c8(&DAT_202ae1a0 + iVar5 * 0x58);
          param_1 = _DAT_80b0cf24;
          if (_DAT_80b0cf20 == _DAT_80b0cf24) {
            return _DAT_80b0cf24;
          }
        }
      } while (_DAT_80b0cf20 != param_1);
    }
    break;
  case 2:
    iVar5 = FUN_68011cf0(auStack_44);
    param_1 = 0;
    if (iVar5 != 0) {
      do {
        switch(auStack_44[0]) {
        case 0xa4:
          FUN_68013378(auStack_44);
          break;
        case 0xa5:
          prj_set_param(0x82e2cd08,uStack_42,uStack_3c,uStack_40);
          uVar6 = (uint)uStack_42;
          if (uVar6 < 2) {
            func_0x680f6c70(0x80249734,uVar6,uStack_40);
            uVar6 = (uint)uStack_42;
          }
          if ((uVar6 - 0x67 < 0xb) && ((1 << (uVar6 - 0x67 & 0xff) & 0x403U) != 0)) {
            uStack_34 = CONCAT31(uStack_34._1_3_,0xa4);
            uStack_34 = CONCAT22(9,(undefined2)uStack_34);
            uStack_30 = 0;
            uStack_2c = 0;
            FUN_6809ffe8(&uStack_34);
            if (uStack_42 == 0x68) {
              uStack_34 = CONCAT22(10,(undefined2)uStack_34);
              uStack_34 = CONCAT31(uStack_34._1_3_,0xa4);
              uStack_30 = uStack_40;
              uStack_2c = 0;
              FUN_6809ffe8(&uStack_34);
            }
            if (uStack_42 == 0x67) {
              uStack_34 = CONCAT22(0xb,(undefined2)uStack_34);
              uStack_34 = CONCAT31(uStack_34._1_3_,0xa4);
              uStack_2c = 0;
              uStack_30 = uStack_40;
              FUN_6809ffe8(&uStack_34);
            }
            if (uStack_42 == 0x71) {
              uStack_34._1_3_ = (undefined3)(uStack_34 >> 8);
              uStack_34 = CONCAT31(uStack_34._1_3_,0xa4);
              uStack_34 = CONCAT22(0xc,(undefined2)uStack_34);
              uStack_30 = uStack_40;
              goto code_r0x6815a3e4;
            }
          }
          break;
        case 0xa6:
        case 0xa7:
          break;
        case 0xa8:
          FUN_680c0ac0(0x82e0ebbc,uStack_42,uStack_40);
          break;
        case 0xa9:
          FUN_68011d40(auStack_44);
          break;
        case 0xaa:
          FUN_6814c680(0x82e2cd08,uStack_42,uStack_3c,uStack_40,1);
          func_0x680f6c70(0x80249734,uStack_42,uStack_40);
          if ((uStack_42 - 0x67 < 0xb) && ((1 << (uStack_42 - 0x67 & 0xff) & 0x403U) != 0)) {
            uStack_34 = CONCAT31(uStack_34._1_3_,0xa4);
            uStack_34 = CONCAT22(9,(undefined2)uStack_34);
            uStack_30 = 0;
code_r0x6815a3e4:
            uStack_2c = 0;
            FUN_6809ffe8(&uStack_34);
          }
        }
        iVar5 = FUN_68011cf0(auStack_44);
        param_1 = 0;
      } while (iVar5 != 0);
    }
    break;
  case 3:
    iVar5 = FUN_680189a0(&uStack_34);
    if (iVar5 != 0) {
      do {
        FUN_680166a0(&uStack_34);
        iVar5 = FUN_680189a0(&uStack_34);
      } while (iVar5 != 0);
    }
    iVar5 = FUN_6801b5b8();
    return iVar5;
  case 5:
    FUN_6809f968();
    pcVar2 = pcRam805917b4;
    if (pcRam805917b4 == (code *)0x0) {
      return 0;
    }
    pcRam805917b4 = (code *)0x0;
    FUN_6809f970();
    uRam805917bc = (*pcVar2)();
    iVar5 = (*(code *)0x1ba88)(0x805917b8,1);
    return iVar5;
  case 6:
    (*(code *)*_DAT_80b0e23c)(&DAT_80b0e23c);
    FUN_680a47c8();
    if (_DAT_80b0e240 != _DAT_80b0e244) {
      do {
        iVar5 = *(int *)(_DAT_80b0e240 * 8 + -0x7f4f1db8);
        uVar12 = *(undefined4 *)(_DAT_80b0e240 * 8 + -0x7f4f1db4);
        FUN_680a47b8();
        if (iVar5 != -1) {
          FUN_68095af0(&DAT_80591800,iVar5,uVar12);
        }
        iVar5 = _DAT_80b0e240 + 1;
        if (0x3e < _DAT_80b0e240) {
          iVar5 = 0;
        }
        _DAT_80b0e240 = iVar5;
        (*(code *)_DAT_80b0e23c[1])(&DAT_80b0e23c);
        (*(code *)*_DAT_80b0e23c)(&DAT_80b0e23c);
        FUN_680a47c8();
      } while (_DAT_80b0e240 != _DAT_80b0e244);
    }
    FUN_680a47b8();
                    /* WARNING: Could not recover jumptable at 0x6815a474. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar5 = (*(code *)_DAT_80b0e23c[1])(&DAT_80b0e23c);
    return iVar5;
  case 8:
    FUN_680536c8(&DAT_202ae1a0,0);
    FUN_680536c8(&DAT_202ae1f8,0);
    FUN_680536c8(&DAT_202ae250,0);
    FUN_680536c8(&DAT_202ae2a8,0);
    FUN_680536c8(&DAT_202ae300,0);
    FUN_680536c8(&DAT_202ae358,0);
    FUN_680536c8(&DAT_202ae3b0,0);
    FUN_680536c8(&DAT_202ae408,0);
    FUN_680536c8(&DAT_202ae460,0);
    FUN_680536c8(&DAT_202ae4b8,0);
    FUN_680536c8(&DAT_202ae510,0);
    FUN_680536c8(&DAT_202ae568,0);
    FUN_680536c8(&DAT_202ae5c0,0);
    FUN_680536c8(&DAT_202ae618,0);
    FUN_680536c8(&DAT_202ae670,0);
    FUN_680536c8(&DAT_202ae6c8,0);
    FUN_680536c8(&DAT_202ae720,0);
    FUN_680536c8(&DAT_202ae778,0);
    FUN_680536c8(&DAT_202ae7d0,0);
    FUN_680536c8(&DAT_202ae828,0);
    FUN_680536c8(&DAT_202ae880,0);
    FUN_680536c8(&DAT_202ae8d8,0);
    FUN_680536c8(&DAT_202ae930,0);
    FUN_680536c8(&DAT_202ae988,0);
    FUN_680536c8(&DAT_202ae9e0,0);
    FUN_680536c8(&DAT_202aea38,0);
    FUN_680536c8(&DAT_202aea90,0);
    FUN_680536c8(&DAT_202aeae8,0);
    FUN_680536c8(&DAT_202aeb40,0);
    FUN_680536c8(&DAT_202aeb98,0);
    FUN_680536c8(&DAT_202aebf0,0);
    iVar5 = FUN_680536c8(&DAT_202aec48,0);
    return iVar5;
  case 9:
    iVar3 = _DAT_805917b0;
    while (_DAT_805917b0 = iVar3, iVar3 != iVar5) {
      while (cVar7 = *(char *)(iVar3 * 0x10 + -0x7f4b3edc), cVar7 != -0x80) {
        if (cVar7 < '\0') {
LAB_68017a24:
          _DAT_805917b0 = iVar3 + 1;
          bVar13 = 0x7e < iVar3;
          iVar3 = _DAT_805917b0;
          if (bVar13) {
            iVar3 = 0;
            _DAT_805917b0 = iVar3;
          }
        }
        else {
          iVar8 = iVar3;
          iVar9 = iVar3;
          if (iVar5 <= iVar3) {
            *(undefined1 *)(iVar3 * 0x10 + -0x7f4b3edc) = 0x80;
            goto LAB_68017a24;
          }
          do {
            while (bVar1 = *(byte *)(iVar8 * 0x10 + -0x7f4b3edc),
                  (uint)(int)(char)bVar1 < 0x80000000) {
LAB_680179f0:
              if (*(byte *)(iVar9 * 0x10 + -0x7f4b3edc) < bVar1) {
                iVar9 = iVar8;
              }
              bVar13 = 0x7e < iVar8;
              iVar8 = iVar8 + 1;
              if (bVar13) {
                iVar8 = 0;
              }
              if (iVar5 <= iVar8) goto LAB_68017a08;
            }
            iVar11 = iVar8 + 1;
            if (0x7e < iVar8) {
              iVar11 = 0;
            }
            if (iVar5 <= iVar11) break;
            bVar1 = *(byte *)(iVar11 * 0x10 + -0x7f4b3edc);
            iVar8 = iVar11;
            if ((uint)(int)(char)bVar1 < 0x80000000) goto LAB_680179f0;
            iVar8 = iVar11 + 1;
            if (0x7e < iVar11) {
              iVar8 = 0;
            }
            if (iVar5 <= iVar8) break;
            bVar1 = *(byte *)(iVar8 * 0x10 + -0x7f4b3edc);
            if ((uint)(int)(char)bVar1 < 0x80000000) goto LAB_680179f0;
            bVar13 = 0x7e < iVar8;
            iVar8 = iVar8 + 1;
            if (bVar13) {
              iVar8 = 0;
            }
            if (iVar5 <= iVar8) break;
            bVar1 = *(byte *)(iVar8 * 0x10 + -0x7f4b3edc);
            if ((uint)(int)(char)bVar1 < 0x80000000) goto LAB_680179f0;
            iVar11 = iVar8 + 1;
            if (0x7e < iVar8) {
              iVar11 = 0;
            }
            iVar8 = iVar11;
          } while (iVar11 < iVar5);
LAB_68017a08:
          *(undefined1 *)(iVar9 * 0x10 + -0x7f4b3edc) = 0x80;
          if (iVar9 == iVar3) goto LAB_68017a24;
        }
        if (iVar3 == iVar5) goto LAB_68017a36;
      }
      bVar13 = 0x7e < iVar3;
      iVar3 = iVar3 + 1;
      if (bVar13) {
        iVar3 = 0;
      }
    }
LAB_68017a36:
    if (_DAT_805917a8 == _DAT_805917a4) {
      return iVar5;
    }
    iVar5 = _DAT_805917a4;
LAB_68017a5c:
    while (cVar7 = *(char *)(_DAT_805917a8 * 0x10 + -0x7f453bcc), cVar7 == -0x80) {
      iVar3 = _DAT_805917a8 + 1;
      if (0x7e < _DAT_805917a8) {
        iVar3 = 0;
      }
      if (iVar3 == iVar5) {
        _DAT_805917a8 = iVar3;
        return iVar3;
      }
      cVar7 = *(char *)(iVar3 * 0x10 + -0x7f453bcc);
      if (cVar7 != -0x80) {
LAB_68017b74:
        puVar10 = (uint *)(iVar3 * 0x10 + -0x7f453bcc);
        _DAT_805917a8 = iVar3;
        if (-1 < cVar7) goto LAB_68017aca;
        goto LAB_68017b80;
      }
      _DAT_805917a8 = iVar3 + 1;
      if (0x7e < iVar3) {
        _DAT_805917a8 = 0;
      }
      if (_DAT_805917a8 == iVar5) {
        return iVar3;
      }
      cVar7 = *(char *)(_DAT_805917a8 * 0x10 + -0x7f453bcc);
      if (cVar7 != -0x80) break;
      iVar3 = _DAT_805917a8 + 1;
      if (0x7e < _DAT_805917a8) {
        iVar3 = 0;
      }
      if (iVar3 == iVar5) {
        _DAT_805917a8 = iVar3;
        return iVar3;
      }
      cVar7 = *(char *)(iVar3 * 0x10 + -0x7f453bcc);
      if (cVar7 != -0x80) goto LAB_68017b74;
      _DAT_805917a8 = iVar3 + 1;
      if (0x7e < iVar3) {
        _DAT_805917a8 = 0;
      }
      if (_DAT_805917a8 == iVar5) {
        return iVar3;
      }
    }
    puVar10 = (uint *)(_DAT_805917a8 * 0x10 + -0x7f453bcc);
    if (cVar7 < '\0') {
LAB_68017b80:
      uStack_28 = puVar10[3];
      uStack_2c = puVar10[2];
      uStack_30 = puVar10[1];
      uStack_34 = *puVar10;
      iVar3 = _DAT_805917a8;
LAB_68017ba8:
      _DAT_805917a8 = iVar3 + 1;
      if (0x7e < iVar3) {
        _DAT_805917a8 = 0;
      }
    }
    else {
LAB_68017aca:
      iVar3 = _DAT_805917a8;
      iVar9 = _DAT_805917a8;
      iVar8 = _DAT_805917a8;
      if (iVar5 <= _DAT_805917a8) {
        uStack_28 = puVar10[3];
        uStack_2c = puVar10[2];
        uStack_30 = puVar10[1];
        uStack_34 = *puVar10;
        *(undefined1 *)puVar10 = 0x80;
        goto LAB_68017ba8;
      }
      do {
        while (bVar1 = *(byte *)(iVar9 * 0x10 + -0x7f453bcc), iVar11 = iVar9,
              (uint)(int)(char)bVar1 < 0x80000000) {
LAB_68017b38:
          iVar9 = iVar11 + 1;
          if (*(byte *)(iVar8 * 0x10 + -0x7f453bcc) < bVar1) {
            iVar8 = iVar11;
          }
          if (0x7e < iVar11) {
            iVar9 = 0;
          }
          if (iVar5 <= iVar9) goto LAB_68017b50;
        }
        iVar4 = iVar9 + 1;
        if (0x7e < iVar9) {
          iVar4 = 0;
        }
        if (iVar5 <= iVar4) break;
        bVar1 = *(byte *)(iVar4 * 0x10 + -0x7f453bcc);
        iVar11 = iVar4;
        if ((uint)(int)(char)bVar1 < 0x80000000) goto LAB_68017b38;
        iVar11 = iVar4 + 1;
        if (0x7e < iVar4) {
          iVar11 = 0;
        }
        if (iVar5 <= iVar11) break;
        bVar1 = *(byte *)(iVar11 * 0x10 + -0x7f453bcc);
        if ((uint)(int)(char)bVar1 < 0x80000000) goto LAB_68017b38;
        iVar4 = iVar11 + 1;
        if (0x7e < iVar11) {
          iVar4 = 0;
        }
        if (iVar5 <= iVar4) break;
        bVar1 = *(byte *)(iVar4 * 0x10 + -0x7f453bcc);
        iVar11 = iVar4;
        if ((uint)(int)(char)bVar1 < 0x80000000) goto LAB_68017b38;
        iVar9 = iVar4 + 1;
        if (0x7e < iVar4) {
          iVar9 = 0;
        }
      } while (iVar9 < iVar5);
LAB_68017b50:
      iVar5 = iVar8 * 0x10;
      bVar13 = iVar8 == _DAT_805917a8;
      uStack_30 = *(uint *)(iVar5 + -0x7f453bc8);
      uStack_28 = *(uint *)(iVar5 + -0x7f453bc0);
      uStack_2c = *(uint *)(iVar5 + -0x7f453bc4);
      uStack_34 = *(uint *)(iVar8 * 0x10 + -0x7f453bcc);
      *(undefined1 *)(iVar8 * 0x10 + -0x7f453bcc) = 0x80;
      if (bVar13) goto LAB_68017ba8;
    }
    switch(uStack_34 & 0xff) {
    case 0x8d:
      iVar3 = func_0x68012a10(&uStack_34);
      iVar5 = _DAT_805917a4;
      if (_DAT_805917a8 == _DAT_805917a4) {
        return iVar3;
      }
      goto LAB_68017a5c;
    case 0x8e:
      if (uStack_34._3_1_ == 0x78) {
        iVar3 = func_0x67fcc5a8();
        iVar5 = _DAT_805917a4;
        if (_DAT_805917a8 == _DAT_805917a4) {
          return iVar3;
        }
        goto LAB_68017a5c;
      }
      iVar3 = FUN_6800de80(&uStack_34);
      break;
    default:
      iVar3 = (int)(char)uStack_34;
      if (-1 < iVar3) {
        iVar3 = FUN_68017d18(&uStack_34);
        iVar5 = _DAT_805917a4;
        if (_DAT_805917a8 == _DAT_805917a4) {
          return iVar3;
        }
        goto LAB_68017a5c;
      }
      break;
    case 0xa2:
      iVar3 = FUN_68017e58(&uStack_34);
      iVar5 = _DAT_805917a4;
      if (_DAT_805917a8 == _DAT_805917a4) {
        return iVar3;
      }
      goto LAB_68017a5c;
    case 0xa4:
      auStack_44[0] = 0xa4;
      uStack_42 = (ushort)uStack_34._3_1_;
      iVar3 = FUN_68013378(auStack_44);
      iVar5 = _DAT_805917a4;
      if (_DAT_805917a8 == _DAT_805917a4) {
        return iVar3;
      }
      goto LAB_68017a5c;
    case 0xac:
      if (uStack_30 == 0xfa) {
        if (DAT_80592246 != '\0') {
          thunk_EXT_FUN_00003ffa(auStack_44);
        }
        iVar3 = func_0x68021918();
        iVar5 = _DAT_805917a4;
        if (_DAT_805917a8 == _DAT_805917a4) {
          return iVar3;
        }
      }
      else {
        iVar3 = func_0x68021910();
        iVar5 = _DAT_805917a4;
        if (_DAT_805917a8 == _DAT_805917a4) {
          return iVar3;
        }
      }
      goto LAB_68017a5c;
    }
    iVar5 = _DAT_805917a4;
    if (_DAT_805917a8 == _DAT_805917a4) {
      return iVar3;
    }
    goto LAB_68017a5c;
  }
  return param_1;
}


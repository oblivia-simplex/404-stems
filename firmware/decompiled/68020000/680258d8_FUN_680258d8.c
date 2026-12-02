// FUN_680258d8 @ 0x680258d8 (174 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680258d8(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  
  DAT_8059237c = 1;
  _DAT_80592388 = 0;
  uRam80249a50 = 1000;
  DAT_8059237f = 1;
  func_0x6806bdc8();
LAB_68025934:
  do {
    while( true ) {
      do {
        FUN_6801b5b8();
        FUN_680a34e8(1);
      } while (_DAT_805923f4 == 0x5aa55aa5);
      uVar1 = (undefined1)_DAT_805923f4;
      _DAT_805923f4 = 0x5aa55aa5;
      if (_DAT_80592388 != 0) break;
      iVar2 = FUN_6800cea8();
      if (iVar2 == 0) {
        return;
      }
    }
    switch(uVar1) {
    case 0x20:
      FUN_680a2af0();
      uRam805968c8 = 0;
      thunk_EXT_FUN_0000f89e(0x8300a2f4,0x40);
      func_0x6806bdc8();
      goto LAB_68025934;
    default:
      if (_DAT_80592388 == 1) {
        FUN_68022ca8();
      }
      else if (_DAT_80592388 == 2) {
        FUN_68021b50();
      }
      else if (_DAT_80592388 == 3) {
        FUN_68022828();
      }
      goto LAB_68025934;
    case 0x2c:
      if (0 < iRam80592384) {
        iRam80592384 = iRam80592384 + -1;
      }
      func_0x6806bdc8();
      goto LAB_68025934;
    case 0x2e:
      if (iRam80592384 < 0xf) {
        iRam80592384 = iRam80592384 + 1;
      }
      func_0x6806bdc8();
      goto LAB_68025934;
    case 0x30:
      post_cmd(0xd,0,0);
      goto LAB_68025934;
    case 0x31:
      iVar2 = _DAT_80592388 + 1;
      if (2 < _DAT_80592388) {
        iVar2 = 0;
      }
      _DAT_80592388 = iVar2;
      func_0x6806bdc8();
      goto LAB_68025934;
    case 0x61:
      iRam80592384 = 0;
      iVar3 = _DAT_8059239c << 4;
      iRam8059238c = _DAT_8059239c;
      if (*(int *)(_DAT_8059239c * 0x40 + -0x7cff5d0c) != 0) goto code_r0x68025b3e;
      goto code_r0x68025a92;
    case 0x62:
      iVar2 = _DAT_8059239c * 0x10 + 0xd;
      break;
    case 99:
      iVar2 = _DAT_8059239c * 0x10 + 0xb;
      break;
    case 100:
      iVar2 = _DAT_8059239c * 0x10 + 2;
      break;
    case 0x66:
      iVar2 = _DAT_8059239c * 0x10 + 3;
      break;
    case 0x67:
      iVar2 = _DAT_8059239c * 0x10 + 4;
      break;
    case 0x68:
      iVar2 = _DAT_8059239c * 0x10 + 5;
      break;
    case 0x6a:
      iVar2 = _DAT_8059239c * 0x10 + 6;
      break;
    case 0x6b:
      iVar2 = _DAT_8059239c * 0x10 + 7;
      break;
    case 0x6c:
      iVar2 = _DAT_8059239c * 0x10 + 8;
      break;
    case 0x6d:
      iVar2 = _DAT_8059239c * 0x10 + 0xf;
      break;
    case 0x6e:
      iVar2 = _DAT_8059239c * 0x10 + 0xe;
      break;
    case 0x71:
      FUN_680a2af0();
      DAT_8059237f = 0;
      uRam805968c8 = 0;
      return;
    case 0x73:
      iVar2 = _DAT_8059239c * 0x10 + 1;
      break;
    case 0x76:
      iVar2 = _DAT_8059239c * 0x10 + 0xc;
      break;
    case 0x78:
      iVar2 = _DAT_8059239c * 0x10 + 10;
      break;
    case 0x7a:
      iVar2 = _DAT_8059239c * 0x10 + 9;
    }
    iRam80592384 = iVar2 % 0x10;
    iVar3 = iRam80592384 + _DAT_8059239c * 0x10;
    iRam8059238c = (int)(iVar2 + ((uint)(iVar2 >> 0x1f) >> 0x1c)) >> 4;
    if (*(int *)(iVar3 * 4 + -0x7cff5d0c) == 0) {
code_r0x68025a92:
      uRam805968d4 = 1;
      FUN_68093690(iVar3,0x7f,0);
      uRam805968d4 = 0;
      func_0x6806bdc8();
    }
    else {
code_r0x68025b3e:
      uRam805968c8 = 0;
      FUN_68093690(iVar3,0x7f,0);
      func_0x6806bdc8();
    }
  } while( true );
}


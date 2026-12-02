// FUN_6802ceb0 @ 0x6802ceb0 (66 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6802ceb0(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  uRam8059237d = 1;
  FUN_68001270(0);
  iVar4 = iRam805923b0;
code_r0x6802cecc:
  iRam805923b0 = iVar4;
  FUN_68069aa0();
LAB_6802cee8:
  do {
    FUN_680a34e8(10);
    FUN_68018c58();
    iVar2 = _DAT_805923f4;
  } while (_DAT_805923f4 == 0x5aa55aa5);
  _DAT_805923f4 = 0x5aa55aa5;
  iVar4 = iRam805923b0;
  switch((char)iVar2) {
  case ' ':
    goto code_r0x6802cfc4;
  case '!':
  case '\"':
  case '#':
  case '$':
  case '%':
  case '&':
  case '\'':
  case '(':
  case ')':
  case '*':
  case '+':
  case ',':
  case '-':
  case '.':
  case '/':
  case '1':
  case ':':
  case ';':
  case '<':
  case '=':
  case '>':
  case '?':
  case '@':
  case 'A':
  case 'B':
  case 'C':
  case 'D':
  case 'E':
  case 'F':
  case 'G':
  case 'H':
  case 'I':
  case 'J':
  case 'M':
  case 'N':
  case 'Q':
  case 'R':
  case 'T':
  case 'U':
  case 'V':
  case 'W':
  case 'X':
  case 'Y':
  case '[':
  case '\\':
  case ']':
  case '^':
  case '_':
  case '`':
  case 'c':
    goto LAB_6802cee8;
  case '0':
    FUN_680a6c90(&DAT_82dffc88,0x44,iRam805923e0 == 0,0);
    if (_DAT_80591ea0 != 5) goto code_r0x6802d0c4;
    goto LAB_6802cee8;
  case '2':
    iVar4 = iRam805923cc + -100;
    goto code_r0x6802d00e;
  case '3':
    iVar4 = iRam805923cc + 100;
code_r0x6802d00e:
    uVar3 = 0x37;
    break;
  case '4':
    if (1 < _DAT_802457ac) {
      iVar4 = iRam805923c8 + -1;
      goto code_r0x6802d048;
    }
    goto LAB_6802cee8;
  case '5':
    if (_DAT_802457ac < 2) goto LAB_6802cee8;
    iVar4 = iRam805923c8 + 1;
code_r0x6802d048:
    uVar3 = 0x40;
    break;
  case '6':
    if (_DAT_80591ea0 == 3) {
      iVar4 = iRam805923e4 + -1;
      goto code_r0x6802d080;
    }
    goto LAB_6802cee8;
  case '7':
    if (_DAT_80591ea0 == 3) {
      iVar4 = iRam805923e4 + 1;
code_r0x6802d080:
      uVar3 = 0x42;
code_r0x6802d0ba:
      FUN_680a6c90(&DAT_82dffc88,uVar3,iVar4,0);
code_r0x6802d0c4:
      FUN_6809dae0();
      seq_stop_voices();
    }
    goto LAB_6802cee8;
  case '8':
    if (_DAT_80591ea0 == 3) {
      iVar4 = iRam805923e8 + -1;
      goto code_r0x6802d0b4;
    }
    goto LAB_6802cee8;
  case '9':
    if (_DAT_80591ea0 == 3) {
      iVar4 = iRam805923e8 + 1;
code_r0x6802d0b4:
      uVar3 = 0x43;
      goto code_r0x6802d0ba;
    }
    goto LAB_6802cee8;
  case 'K':
    iVar4 = iRam805923ec + -1;
    goto code_r0x6802d0dc;
  case 'L':
    iVar4 = iRam805923ec + 1;
code_r0x6802d0dc:
    uVar3 = 0x2d;
    break;
  case 'O':
    if (_DAT_80591ea0 < 4) {
      FUN_68001860(iRam802457b4);
    }
    goto LAB_6802cee8;
  case 'P':
    iVar4 = iRam805923ec;
    if (0x3f < iRam805923ec) {
      iVar4 = 0x40;
    }
    if (iVar4 < 2) {
      iVar4 = 1;
    }
    FUN_68001a68(iRam802457b4,iVar4);
    goto LAB_6802cee8;
  case 'S':
    FUN_68001e80(iRam802457b4);
    goto LAB_6802cee8;
  case 'Z':
    if (iRam805923dc == 3) {
      uVar3 = 0x47;
code_r0x6802ceda:
      iVar4 = 0;
    }
    else {
      iVar4 = iRam805923dc + 1;
      uVar3 = 0x47;
    }
    break;
  case 'a':
    if (0 < iRam802457b4) {
      iVar4 = iRam802457b4 + -1;
      goto code_r0x6802d23c;
    }
    goto LAB_6802cee8;
  case 'b':
    if (iRam805923d4 == 3) {
      uVar3 = 0x45;
      goto code_r0x6802ceda;
    }
    iVar4 = iRam805923d4 + 1;
    uVar3 = 0x45;
    break;
  case 'd':
    if (_DAT_802457ac == 5) {
      uVar3 = 1;
    }
    else {
      if (_DAT_802457ac != 4) goto LAB_6802cee8;
      uVar3 = 0;
    }
    FUN_68084ed0(uVar3,0,0);
    goto LAB_6802cee8;
  case 'e':
    if (_DAT_805923b4 < 2) {
      iVar4 = _DAT_805923b4 + 1;
      goto code_r0x6802d2a2;
    }
    goto LAB_6802cee8;
  case 'f':
    if (iRam805923a8 == 0) {
      uVar3 = 3;
      bVar1 = _DAT_805923a4 == 0;
      if (_DAT_805923a4 == 0) {
        uVar3 = 2;
      }
      FUN_68084ed0(uVar3,0,0);
      _DAT_805923a4 = (uint)bVar1;
      iVar4 = iRam805923b0;
      goto code_r0x6802cecc;
    }
    goto LAB_6802cee8;
  case 'g':
    if (_DAT_805923a4 == 0) {
      if (iRam805923a8 == 0) {
        FUN_68084ed0(4,0,iRam805923b0);
        iRam805923a8 = 1;
        iVar4 = iRam805923b0;
      }
      else {
        FUN_68084ed0(5,0,0);
        iRam805923a8 = 0;
        iVar4 = iRam805923b0;
      }
      goto code_r0x6802cecc;
    }
    goto LAB_6802cee8;
  case 'h':
    iVar4 = 0;
    if (0 < iRam805923b0) {
      iVar4 = iRam805923b0 + -1;
    }
    goto code_r0x6802cecc;
  case 'i':
    if ((_DAT_80591ea0 == 3) && (iRam805923e0 == 1)) {
      FUN_680015c0(iRam802457b4);
    }
    goto LAB_6802cee8;
  case 'j':
    iVar4 = 0xf;
    if (iRam805923b0 < 0xf) {
      iVar4 = iRam805923b0 + 1;
    }
    goto code_r0x6802cecc;
  case 'k':
    if (0 < iRam805923ac) {
      iRam805923ac = iRam805923ac + -1;
    }
    goto code_r0x6802cecc;
  case 'l':
    if (iRam805923ac < 0xf) {
      iRam805923ac = iRam805923ac + 1;
    }
    goto code_r0x6802cecc;
  case 'm':
    FUN_680019b8();
    goto LAB_6802cee8;
  case 'n':
    if (iRam805923d8 == 1) {
      uVar3 = 0x46;
      goto code_r0x6802ceda;
    }
    iVar4 = iRam805923d8 + 1;
    uVar3 = 0x46;
    break;
  case 'o':
    if (iRam802457b4 != iRam805923ac) {
      FUN_68001318();
      iVar4 = iRam805923b0;
      goto code_r0x6802cecc;
    }
    goto LAB_6802cee8;
  case 'p':
    FUN_6806a100(iRam802457b4,0,0);
    goto LAB_6802cee8;
  case 'q':
    uRam8059237d = 0;
    return;
  case 'r':
    if (_DAT_805923b4 != 1) {
      if ((_DAT_805923b4 == 2) && (0 < iRam805923c0)) {
        iVar4 = iRam805923c0 + -1;
        goto code_r0x6802d314;
      }
      goto LAB_6802cee8;
    }
    if (iRam805923b8 < 1) goto LAB_6802cee8;
    iVar4 = iRam805923b8 + -1;
code_r0x6802d258:
    uVar3 = 0x3a;
    break;
  case 's':
    iVar4 = iRam802457b4 + 1;
code_r0x6802d23c:
    uVar3 = 0x31;
    break;
  case 't':
    if (_DAT_805923b4 == 1) {
      if (iRam805923b8 < 6) {
        iVar4 = iRam805923b8 + 1;
        goto code_r0x6802d258;
      }
      goto LAB_6802cee8;
    }
    if ((_DAT_805923b4 != 2) || (0 < iRam805923c0)) goto LAB_6802cee8;
    iVar4 = iRam805923c0 + 1;
code_r0x6802d314:
    uVar3 = 0x3c;
    break;
  case 'u':
    if ((_DAT_805923b4 == 2) && (iRam805923c4 < 0x7e)) {
      iVar4 = iRam805923c4 + 1;
      goto code_r0x6802d2c2;
    }
    goto LAB_6802cee8;
  case 'v':
    if (_DAT_802457ac == 4) {
      if (iRam805923a0 == 1) {
        FUN_67fdb5c8(0);
      }
      else {
        FUN_67fdb5c8(1);
      }
    }
    goto LAB_6802cee8;
  case 'w':
    if (_DAT_805923b4 < 1) goto LAB_6802cee8;
    iVar4 = _DAT_805923b4 + -1;
code_r0x6802d2a2:
    uVar3 = 0x39;
    break;
  case 'x':
    seq_stop_voices();
    FUN_6808a568();
    iVar4 = iRam805923b0;
    goto code_r0x6802cecc;
  case 'y':
    if ((_DAT_805923b4 != 2) || (iRam805923c4 < 1)) goto LAB_6802cee8;
    iVar4 = iRam805923c4 + -1;
code_r0x6802d2c2:
    uVar3 = 0x3d;
    break;
  case 'z':
    FUN_68088798();
    iVar4 = iRam805923b0;
    goto code_r0x6802cecc;
  default:
    goto LAB_6802cee8;
  }
  FUN_680a6c90(&DAT_82dffc88,uVar3,iVar4,0);
  goto LAB_6802cee8;
code_r0x6802cfc4:
  FUN_6809dae0();
  seq_stop_voices();
  iVar4 = iRam805923b0;
  goto code_r0x6802cecc;
}


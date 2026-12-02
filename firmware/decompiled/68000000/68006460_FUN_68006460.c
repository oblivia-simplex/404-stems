// FUN_68006460 @ 0x68006460 (100 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68006460(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  undefined1 auStack_38 [2];
  undefined1 uStack_36;
  undefined1 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  func_0x680067d8();
  iRam80591e7c = FUN_67fd0648();
  uVar4 = _DAT_8022d804;
  uVar3 = _DAT_8022d800;
  do {
    uVar6 = uStack_2c;
    iVar7 = _DAT_80591e24;
    iVar8 = _DAT_80249a60;
    uStack_2c._0_2_ = (undefined2)uVar4;
    uVar5 = (undefined2)uStack_2c;
    uStack_2c = uVar6;
    switch(uRam83538dfa) {
    case 0:
      if ((iRam80591e7c == 0) && (iVar8 = func_0x67ffd290(_DAT_80249a60), iVar8 == 1)) {
code_r0x680064fe:
        *(undefined2 *)(_DAT_80249a60 + 2) = 9;
      }
      else {
        FUN_68084180(0x8022d818);
        iRam80591e78 = iRam80591e78 + 1;
        thunk_FUN_680a47c8();
        *(int *)(_DAT_80249a60 + 0xc) = *(int *)(_DAT_80249a60 + 0xc) + 1;
        thunk_FUN_680a47b8();
        iVar7 = func_0x68006348();
        iVar8 = _DAT_80249a60;
        *(short *)(_DAT_80249a60 + 4) = (short)iVar7;
        if (iVar7 != 0) {
          uStack_30 = uVar3;
          uStack_2c = CONCAT22(*(undefined2 *)(iVar8 + 4),uVar5);
          func_0x68084248(auStack_38);
          if ((int)((uint)*(ushort *)(_DAT_80249a60 + 4) << 0x1e) < 0) {
            uStack_30 = CONCAT13(uStack_34,(undefined3)uStack_30);
            uStack_2c._0_2_ = CONCAT11(uStack_36,auStack_38[0]);
          }
          FUN_68084180(&uStack_30);
        }
        iVar8 = _DAT_80591e24;
        iVar7 = func_0x68000310();
        if (iVar8 == iVar7) {
          DAT_80591ee0 = 0;
          FUN_68084180(0x80233368);
        }
        iVar8 = 0;
        do {
          while (iVar7 = func_0x68006eb8(iVar8), iVar7 != 0) {
            FUN_68084180();
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 != 0x20);
        *(undefined2 *)(_DAT_80249a60 + 2) = 3;
      }
      break;
    case 1:
    case 2:
    case 4:
    case 5:
      break;
    case 3:
      if ((_DAT_80591e74 <= _DAT_80591e24) && (*(short *)(_DAT_80249a60 + 0x18) == 1)) {
        if (*(char *)(_DAT_80249a60 + 0x1a) == '\0') {
          iVar10 = _DAT_80249a60 + 0x18;
          if (*(int *)(_DAT_80249a60 + 0x2c) == 1) {
            if (iRam80591e7c == 1) {
              iVar11 = _DAT_80249a60 + 0x24;
              iVar12 = FUN_67fd76b8(iVar11,(int)(short)_DAT_80591e24);
              iVar7 = _DAT_80591e24;
              if (iVar12 != 1) {
                if (-1 < *(char *)(iVar8 + 0x25)) {
                  iVar7 = FUN_680068a8(iVar11);
                  goto joined_r0x6800673a;
                }
                if (*(char *)(iVar8 + 0x25) == -0x72) {
                  *(char *)(iVar8 + 0x2b) = (char)_DAT_80591e24;
                  *(char *)(iVar8 + 0x27) = (char)((uint)iVar7 >> 0x10);
                  *(char *)(iVar8 + 0x28) = (char)((uint)iVar7 >> 8);
                }
                goto code_r0x68006770;
              }
code_r0x68006774:
              if (*(int *)(iVar8 + 0x2c) != 1) goto code_r0x6800678e;
              *(undefined1 *)(iVar8 + 0x1a) = *(undefined1 *)(iVar8 + 0x24);
              FUN_68025698(iVar10);
              break;
            }
            if (iRam80591e7c == 0) {
              if (*(char *)(_DAT_80249a60 + 0x25) < '\0') {
                if (*(char *)(_DAT_80249a60 + 0x25) == -0x72) {
                  *(char *)(_DAT_80249a60 + 0x27) = (char)((uint)_DAT_80591e24 >> 0x10);
                  *(char *)(iVar8 + 0x28) = (char)((uint)iVar7 >> 8);
                  *(char *)(iVar8 + 0x2b) = (char)iVar7;
                }
              }
              else {
                iVar7 = FUN_680068a8(_DAT_80249a60 + 0x24);
joined_r0x6800673a:
                if (iVar7 == 0) goto code_r0x68006774;
              }
code_r0x68006770:
              FUN_68084180(iVar8 + 0x24);
              goto code_r0x68006774;
            }
          }
          else {
code_r0x6800678e:
            if (iRam80591e7c == 1) {
              iVar8 = FUN_68025698(iVar10);
              if (iVar8 != 1) {
                if (iVar8 == 2) {
                  FUN_67fc9370();
                  return 1;
                }
                goto code_r0x680064fe;
              }
              break;
            }
          }
          iVar7 = _DAT_80249a60;
          *(undefined2 *)(iVar8 + 0x18) = 0;
          *(undefined2 *)(iVar7 + 2) = 0;
          break;
        }
        *(char *)(_DAT_80249a60 + 0x1a) = *(char *)(_DAT_80249a60 + 0x1a) + -1;
        *(undefined2 *)(iVar8 + 2) = 6;
        break;
      }
    case 7:
      FUN_68003978();
      func_0x68006170();
      iVar8 = _DAT_80591e24;
      iVar7 = func_0x68000320();
      if (iVar8 == iVar7 + -1) {
        FUN_68084180(0x80233390);
        DAT_80591ee0 = 1;
        func_0x6801bfa8();
      }
      _DAT_80591e24 = _DAT_80591e24 + 1;
      iVar8 = FUN_68025378();
      if (iVar8 != 0) {
code_r0x680067b0:
        if (iRam80591e7c != 1) {
          FUN_68084180(&DAT_8023318c);
        }
        return 0;
      }
      piVar1 = (int *)(_DAT_80249a60 + 0xc);
      piVar2 = (int *)(_DAT_80249a60 + 0x14);
      *(undefined2 *)(_DAT_80249a60 + 2) = 0;
      if (*piVar2 <= *piVar1) {
        return 1;
      }
code_r0x680065f2:
      iVar8 = func_0x68003a40();
      if (iVar8 == 0) {
        return 1;
      }
      if (uRam80591ed0 < _DAT_80592258) {
        return 1;
      }
      break;
    case 6:
      _DAT_80591e74 = _DAT_80591e74 + 1;
      *(undefined2 *)(_DAT_80249a60 + 2) = 3;
      break;
    case 8:
      FUN_68084180(0x8022d818);
      thunk_FUN_680a47c8();
      *(int *)(_DAT_80249a60 + 0xc) = *(int *)(_DAT_80249a60 + 0xc) + 1;
      thunk_FUN_680a47b8();
      iVar7 = func_0x68006348();
      iVar8 = _DAT_80249a60;
      *(short *)(_DAT_80249a60 + 4) = (short)iVar7;
      if (iVar7 != 0) {
        uStack_30 = uVar3;
        uStack_2c = CONCAT22(*(undefined2 *)(iVar8 + 4),uVar5);
        func_0x68084248(auStack_38);
        if ((int)((uint)*(ushort *)(_DAT_80249a60 + 4) << 0x1e) < 0) {
          uStack_30 = CONCAT13(uStack_34,(undefined3)uStack_30);
          uStack_2c._0_2_ = CONCAT11(uStack_36,auStack_38[0]);
        }
        FUN_68084180(&uStack_30);
      }
      func_0x68006170();
      iVar8 = _DAT_80249a60;
      bVar13 = _DAT_80591e24 == -1;
      _DAT_80591e24 = _DAT_80591e24 + 1;
      if (bVar13) {
        *(undefined2 *)(_DAT_80249a60 + 2) = 0;
      }
      if (*(int *)(iVar8 + 0x14) <= *(int *)(iVar8 + 0xc)) {
        return 1;
      }
      goto code_r0x680065f2;
    case 9:
      uVar9 = func_0x68006348();
      if ((uVar9 & 1) != 0) goto code_r0x680067b0;
      func_0x68006170();
      FUN_68084180(0x8022d818);
      thunk_FUN_680a47c8();
      *(int *)(_DAT_80249a60 + 0xc) = *(int *)(_DAT_80249a60 + 0xc) + 1;
      thunk_FUN_680a47b8();
      break;
    default:
      break;
    }
  } while( true );
}


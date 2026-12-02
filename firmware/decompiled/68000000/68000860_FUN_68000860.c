// FUN_68000860 @ 0x68000860 (1754 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_68000860(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  ushort uVar5;
  short sVar6;
  short sVar7;
  uint uVar8;
  int iVar9;
  ushort uVar10;
  undefined *puVar11;
  uint uVar12;
  short sVar13;
  undefined2 auStack_30 [10];
  
  uVar5 = *(ushort *)(param_1 + 2);
  uVar8 = func_0x68030b48(0x82dfd314,(int)(short)uVar5);
  if (uVar8 != 0) {
    return uVar8;
  }
  uVar12 = (uint)uVar5;
  uVar8 = uVar5 >> 3 & 0xff;
  uVar10 = (ushort)DAT_8059243b;
  *(byte *)(uVar8 + 0x80592448) = *(byte *)(uVar8 + 0x80592448) & ~(byte)(1 << (uVar12 & 7));
  if (uVar12 == uVar10) {
    DAT_8059243d = 0;
    return (int)sRam80245876;
  }
  if (uVar12 == (ushort)(short)DAT_8059243b_1) {
    _DAT_8059243b = 0xffff;
    DAT_8059243d = 0;
    FUN_6807ffb8(0);
  }
  uRam80245892 = uVar5;
  if ((((uint)_DAT_8024587a != (uint)_DAT_80245880) ||
      ((code *)**(undefined4 **)
                 (s_I______05______c______w_________g_801f8f2c + (uint)_DAT_80245880 * 0x10 + 0x48)
       == (code *)0x0)) ||
     (iVar9 = (*(code *)**(undefined4 **)
                          (s_I______05______c______w_________g_801f8f2c +
                          (uint)_DAT_80245880 * 0x10 + 0x48))(0x80245890), iVar9 == 0)) {
    func_0x68002258(0x80245890);
  }
  uVar8 = _DAT_8059245c;
  if (((_DAT_80592464 & _DAT_8059245c) != 0) && (uVar8 = func_0x68030ce8(0x82dfd314), uVar8 == 0)) {
    if ((int)(_DAT_8059245c << 0x10) < 0) {
      uVar8 = (uint)_DAT_8024587c;
      do {
        uVar5 = (ushort)uVar8;
        _DAT_8059245c = _DAT_8059245c & 0xffff7fff;
        _DAT_8024587c = 0xffff;
        _DAT_8024587e = uVar5;
        if (uVar8 == 0xfffd) {
          auStack_30[0] = 2;
          if (((uint)_DAT_8024587a == (uint)_DAT_80245880) &&
             ((code *)**(undefined4 **)
                        (s_I______05______c______w_________g_801f8f2c +
                        (uint)_DAT_80245880 * 0x10 + 0x48) != (code *)0x0)) {
            (*(code *)**(undefined4 **)
                        (s_I______05______c______w_________g_801f8f2c +
                        (uint)_DAT_80245880 * 0x10 + 0x48))(auStack_30);
          }
          _DAT_8024587a = 0xffff;
          _DAT_80592444 = 0xffff;
          _DAT_80592442 = 0xffff;
          func_0x68002130();
          FUN_6807ffb8(0xffffffff);
          _DAT_8059243b = 0xffff;
          DAT_8059243d = 0;
          if ((-1 < (short)_DAT_80245880) && (_DAT_80245880 != 0x5e)) {
            _DAT_80592444 = 0xffff;
            _DAT_80592460 = *(undefined4 *)((uint)_DAT_80245880 * 0x10 + -0x7fe07084);
            _DAT_80592464 = *(uint *)((uint)_DAT_80245880 * 0x10 + -0x7fe07080) | 0xd000;
            _DAT_80592442 = 0xffff;
            thunk_EXT_FUN_0000f84a(0x80b119dc,0x80,0xff);
            uVar8 = FUN_680067f8();
            if (0 < (int)uVar8) {
              if (uVar8 - 1 < 3) {
LAB_68095cf4:
                uVar12 = 0;
              }
              else {
                uVar12 = 0;
                puVar11 = &DAT_802333ae;
                do {
                  uVar1 = puVar11[-8];
                  sVar13 = *(short *)(puVar11 + -10);
                  uVar2 = puVar11[-4];
                  sVar6 = *(short *)(puVar11 + -6);
                  uVar3 = *puVar11;
                  uVar12 = uVar12 + 4;
                  sVar7 = *(short *)(puVar11 + -2);
                  *(undefined *)(*(short *)(puVar11 + -0xe) + -0x7f4ee624) = puVar11[-0xc];
                  *(undefined1 *)(sVar13 + -0x7f4ee624) = uVar1;
                  *(undefined1 *)(sVar6 + -0x7f4ee624) = uVar2;
                  *(undefined1 *)(sVar7 + -0x7f4ee624) = uVar3;
                  puVar11 = puVar11 + 0x10;
                } while ((uVar8 & 0xfffffffc) != uVar12);
              }
LAB_68095e76:
              uVar8 = uVar8 & 3;
              if (((uVar8 != 0) &&
                  (*(undefined *)(*(short *)(&DAT_802333a0 + uVar12 * 4) + -0x7f4ee624) =
                        (&DAT_802333a2)[uVar12 * 4], uVar8 != 1)) &&
                 (*(undefined *)(*(short *)(&DAT_802333a0 + (uVar12 + 1) * 4) + -0x7f4ee624) =
                       (&DAT_802333a2)[(uVar12 + 1) * 4], uVar8 != 2)) {
                *(undefined *)(*(short *)(&DAT_802333a0 + (uVar12 + 2) * 4) + -0x7f4ee624) =
                     (&DAT_802333a2)[(uVar12 + 2) * 4];
              }
            }
          }
LAB_68095ee2:
          uVar5 = _DAT_80245880;
          uVar8 = (uint)_DAT_80245880;
          iVar9 = (int)(short)_DAT_80245880;
          FUN_68000e58(iVar9);
          cVar4 = cRam801f9499;
          if ((_DAT_80245880 == 0x52) && ((int)_DAT_80245882 != (int)cRam801f9499)) {
            FUN_68000370();
            _DAT_80245882 = (short)cVar4;
          }
          uVar10 = _DAT_80245880;
          if (-1 < iVar9) {
            uVar10 = uVar5;
          }
          _DAT_8024587a = uVar5;
          auStack_30[0] = 1;
          if ((uVar10 == uVar5) &&
             ((code *)**(undefined4 **)
                        (s_I______05______c______w_________g_801f8f2c + uVar8 * 0x10 + 0x48) !=
              (code *)0x0)) {
            (*(code *)**(undefined4 **)
                        (s_I______05______c______w_________g_801f8f2c + uVar8 * 0x10 + 0x48))
                      (auStack_30);
          }
          FUN_68002120();
        }
        else {
          iVar9 = (int)(short)uVar5;
          if (iVar9 == -2) {
            if (1 < *(short *)(&DAT_805968ec + _DAT_80592446 * 4)) {
              auStack_30[0] = 2;
              if (((uint)_DAT_8024587a == (uint)_DAT_80245880) &&
                 ((code *)**(undefined4 **)
                            (s_I______05______c______w_________g_801f8f2c +
                            (uint)_DAT_80245880 * 0x10 + 0x48) != (code *)0x0)) {
                (*(code *)**(undefined4 **)
                            (s_I______05______c______w_________g_801f8f2c +
                            (uint)_DAT_80245880 * 0x10 + 0x48))(auStack_30);
              }
              _DAT_8024587a = 0xffff;
              _DAT_80592444 = 0xffff;
              _DAT_80592442 = 0xffff;
              func_0x68002130();
              _DAT_80592446 = _DAT_80592446 + -1;
              _DAT_80592440 = _DAT_80245880;
              _DAT_80245880 = *(ushort *)(_DAT_80592446 * 4 + -0x7fa69712);
              FUN_6807ffb8(0xffffffff);
              _DAT_8059243b = 0xffff;
              DAT_8059243d = 0;
              if ((-1 < (short)_DAT_80245880) && (_DAT_80245880 != 0x5e)) {
                _DAT_80592444 = 0xffff;
                _DAT_80592460 = *(undefined4 *)((uint)_DAT_80245880 * 0x10 + -0x7fe07084);
                _DAT_80592464 = *(uint *)((uint)_DAT_80245880 * 0x10 + -0x7fe07080) | 0xd000;
                _DAT_80592442 = 0xffff;
                thunk_EXT_FUN_0000f84a(0x80b119dc,0x80,0xff);
                uVar8 = FUN_680067f8();
                if (0 < (int)uVar8) {
                  if (uVar8 - 1 < 3) goto LAB_68095cf4;
                  uVar12 = 0;
                  puVar11 = &DAT_802333ae;
                  do {
                    uVar1 = puVar11[-8];
                    sVar13 = *(short *)(puVar11 + -10);
                    uVar2 = puVar11[-4];
                    sVar6 = *(short *)(puVar11 + -6);
                    uVar3 = *puVar11;
                    uVar12 = uVar12 + 4;
                    sVar7 = *(short *)(puVar11 + -2);
                    *(undefined *)(*(short *)(puVar11 + -0xe) + -0x7f4ee624) = puVar11[-0xc];
                    *(undefined1 *)(sVar13 + -0x7f4ee624) = uVar1;
                    *(undefined1 *)(sVar6 + -0x7f4ee624) = uVar2;
                    *(undefined1 *)(sVar7 + -0x7f4ee624) = uVar3;
                    puVar11 = puVar11 + 0x10;
                  } while ((uVar8 & 0xfffffffc) != uVar12);
                  goto LAB_68095e76;
                }
              }
              goto LAB_68095ee2;
            }
          }
          else if (uVar8 != 0xffff) {
            uVar12 = (uint)_DAT_80245880;
            if (uVar8 == uVar12) {
              func_0x68002390(iVar9);
            }
            else {
              _DAT_80592440 = _DAT_80245880;
              sVar13 = *(short *)(&DAT_805968ec + _DAT_80592446 * 4);
              auStack_30[0] = 2;
              if ((_DAT_8024587a == uVar12) &&
                 ((code *)**(undefined4 **)
                            (s_I______05______c______w_________g_801f8f2c + uVar12 * 0x10 + 0x48) !=
                  (code *)0x0)) {
                (*(code *)**(undefined4 **)
                            (s_I______05______c______w_________g_801f8f2c + uVar12 * 0x10 + 0x48))
                          (auStack_30);
              }
              _DAT_80592444 = 0xffff;
              _DAT_8024587a = 0xffff;
              cVar4 = s_I______05______c______w_________g_801f8f2c[iVar9 * 0x10 + 0x4c];
              iVar9 = (int)cVar4;
              _DAT_80592442 = 0xffff;
              func_0x68002130();
              do {
                sVar6 = _DAT_80592446;
                if (sVar13 <= iVar9) goto LAB_68095dae;
                sVar6 = _DAT_80592446 + -1;
                sVar13 = *(short *)(&DAT_805968ec + sVar6 * 4);
                if (sVar13 == 0) break;
                if (sVar13 <= iVar9) goto LAB_68095dae;
                sVar6 = _DAT_80592446 + -2;
                sVar13 = *(short *)(&DAT_805968ec + sVar6 * 4);
                if (sVar13 == 0) break;
                if (sVar13 <= iVar9) goto LAB_68095dae;
                sVar6 = _DAT_80592446 + -3;
                sVar13 = *(short *)(&DAT_805968ec + sVar6 * 4);
                if (sVar13 == 0) break;
                if (sVar13 <= iVar9) goto LAB_68095dae;
                _DAT_80592446 = _DAT_80592446 + -4;
                sVar13 = *(short *)(&DAT_805968ec + _DAT_80592446 * 4);
                sVar6 = _DAT_80592446;
              } while (sVar13 != 0);
              _DAT_80592446 = sVar6;
              sVar13 = 0;
              sVar6 = _DAT_80592446;
LAB_68095dae:
              _DAT_80592446 = sVar6;
              _DAT_80245880 = uVar5;
              if (uVar8 != 0 && uVar8 != 0x5e) {
                if (sVar13 != cVar4) {
                  _DAT_80592446 = _DAT_80592446 + 1;
                }
                iVar9 = (int)_DAT_80592446;
                *(short *)(&DAT_805968ec + iVar9 * 4) = (short)cVar4;
                *(ushort *)(iVar9 * 4 + -0x7fa69712) = uVar5;
              }
              FUN_6807ffb8(0xffffffff);
              _DAT_8059243b = 0xffff;
              DAT_8059243d = 0;
              if ((-1 < (short)_DAT_80245880) && (_DAT_80245880 != 0x5e)) {
                _DAT_80592444 = 0xffff;
                _DAT_80592460 = *(undefined4 *)((uint)_DAT_80245880 * 0x10 + -0x7fe07084);
                _DAT_80592464 = *(uint *)((uint)_DAT_80245880 * 0x10 + -0x7fe07080) | 0xd000;
                _DAT_80592442 = 0xffff;
                thunk_EXT_FUN_0000f84a(0x80b119dc,0x80,0xff);
                uVar8 = FUN_680067f8();
                if (0 < (int)uVar8) {
                  if (uVar8 - 1 < 3) {
                    uVar12 = 0;
                  }
                  else {
                    uVar12 = 0;
                    puVar11 = &DAT_802333ae;
                    do {
                      uVar1 = puVar11[-8];
                      sVar13 = *(short *)(puVar11 + -10);
                      uVar2 = puVar11[-4];
                      sVar6 = *(short *)(puVar11 + -6);
                      uVar3 = *puVar11;
                      uVar12 = uVar12 + 4;
                      sVar7 = *(short *)(puVar11 + -2);
                      *(undefined *)(*(short *)(puVar11 + -0xe) + -0x7f4ee624) = puVar11[-0xc];
                      *(undefined1 *)(sVar13 + -0x7f4ee624) = uVar1;
                      *(undefined1 *)(sVar6 + -0x7f4ee624) = uVar2;
                      *(undefined1 *)(sVar7 + -0x7f4ee624) = uVar3;
                      puVar11 = puVar11 + 0x10;
                    } while ((uVar8 & 0xfffffffc) != uVar12);
                  }
                  uVar8 = uVar8 & 3;
                  if (((uVar8 != 0) &&
                      (*(undefined *)(*(short *)(&DAT_802333a0 + uVar12 * 4) + -0x7f4ee624) =
                            (&DAT_802333a2)[uVar12 * 4], uVar8 != 1)) &&
                     (*(undefined *)(*(short *)(&DAT_802333a0 + (uVar12 + 1) * 4) + -0x7f4ee624) =
                           (&DAT_802333a2)[(uVar12 + 1) * 4], uVar8 != 2)) {
                    *(undefined *)(*(short *)(&DAT_802333a0 + (uVar12 + 2) * 4) + -0x7f4ee624) =
                         (&DAT_802333a2)[(uVar12 + 2) * 4];
                  }
                }
              }
              uVar5 = _DAT_80245880;
              uVar8 = (uint)_DAT_80245880;
              iVar9 = (int)(short)_DAT_80245880;
              FUN_68000e58(iVar9);
              cVar4 = cRam801f9499;
              if ((_DAT_80245880 == 0x52) && ((int)_DAT_80245882 != (int)cRam801f9499)) {
                FUN_68000370();
                _DAT_80245882 = (short)cVar4;
              }
              uVar10 = _DAT_80245880;
              if (-1 < iVar9) {
                uVar10 = uVar5;
              }
              _DAT_8024587a = uVar5;
              auStack_30[0] = 1;
              if ((uVar10 == uVar5) &&
                 ((code *)**(undefined4 **)
                            (s_I______05______c______w_________g_801f8f2c + uVar8 * 0x10 + 0x48) !=
                  (code *)0x0)) {
                (*(code *)**(undefined4 **)
                            (s_I______05______c______w_________g_801f8f2c + uVar8 * 0x10 + 0x48))
                          (auStack_30);
              }
              FUN_68002120();
              _DAT_80592438 = 0x100;
              DAT_8059243a = 0;
            }
          }
        }
        uVar8 = (uint)_DAT_8024587c;
        uVar12 = (uint)_DAT_80245880;
      } while (uVar8 != 0xffff && uVar8 != uVar12);
      _DAT_8059245c = 0xffff7fff;
      auStack_30[0] = 3;
      if ((_DAT_8024587a == uVar12) &&
         ((code *)**(undefined4 **)
                    (s_I______05______c______w_________g_801f8f2c + uVar12 * 0x10 + 0x48) !=
          (code *)0x0)) {
        (*(code *)**(undefined4 **)
                    (s_I______05______c______w_________g_801f8f2c + uVar12 * 0x10 + 0x48))
                  (auStack_30);
      }
      func_0x68002338();
    }
    if ((_DAT_80592464 & _DAT_8059245c) != 0) {
      auStack_30[0] = 4;
      if (((uint)_DAT_8024587a == (uint)_DAT_80245880) &&
         ((code *)**(undefined4 **)
                    (s_I______05______c______w_________g_801f8f2c +
                    (uint)_DAT_80245880 * 0x10 + 0x48) != (code *)0x0)) {
        (*(code *)**(undefined4 **)
                    (s_I______05______c______w_________g_801f8f2c +
                    (uint)_DAT_80245880 * 0x10 + 0x48))(auStack_30);
      }
      _DAT_8059245c = _DAT_8059245c & (~_DAT_80592464 | 0x9000);
      func_0x68002370();
    }
    uVar8 = _DAT_8059245c;
    if ((int)(_DAT_8059245c << 0x13) < 0) {
      uVar8 = _DAT_8059245c & 0xffffefff;
      _DAT_8059245c = uVar8;
    }
  }
  return uVar8;
}


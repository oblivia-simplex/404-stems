// FUN_680005a0 @ 0x680005a0 (104 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680005a0(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  ushort uVar10;
  undefined *puVar11;
  short sVar12;
  uint uVar13;
  undefined2 auStack_30 [12];
  
  sVar12 = *(short *)(param_1 + 2);
  sVar5 = *(short *)(param_1 + 4);
  iVar8 = func_0x68030cf0(0x82dfd314,(int)sVar12,(int)sVar5);
  if (iVar8 != 0) {
    return;
  }
  iVar8 = FUN_6809a420(0x80591b24);
  if (iVar8 != 0) {
    return;
  }
  if ((((uint)_DAT_8024587a != (uint)_DAT_80245880) ||
      ((code *)**(undefined4 **)
                 (s_I______05______c______w_________g_801f8f2c + (uint)_DAT_80245880 * 0x10 + 0x48)
       == (code *)0x0)) ||
     (iVar8 = (*(code *)**(undefined4 **)
                          (s_I______05______c______w_________g_801f8f2c +
                          (uint)_DAT_80245880 * 0x10 + 0x48))(param_1), iVar8 == 0)) {
    func_0x68002148((int)sVar12,(int)sVar5);
  }
  if (((_DAT_80592464 & _DAT_8059245c) != 0) && (iVar8 = func_0x68030ce8(0x82dfd314), iVar8 == 0)) {
    if ((int)(_DAT_8059245c << 0x10) < 0) {
      uVar13 = (uint)_DAT_8024587c;
      do {
        uVar7 = (ushort)uVar13;
        _DAT_8059245c = _DAT_8059245c & 0xffff7fff;
        _DAT_8024587c = 0xffff;
        _DAT_8024587e = uVar7;
        if (uVar13 == 0xfffd) {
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
            uVar13 = FUN_680067f8();
            if (0 < (int)uVar13) {
              if (uVar13 - 1 < 3) {
LAB_68095cf4:
                uVar9 = 0;
              }
              else {
                uVar9 = 0;
                puVar11 = &DAT_802333ae;
                do {
                  uVar1 = puVar11[-8];
                  sVar12 = *(short *)(puVar11 + -10);
                  uVar2 = puVar11[-4];
                  sVar5 = *(short *)(puVar11 + -6);
                  uVar3 = *puVar11;
                  uVar9 = uVar9 + 4;
                  sVar6 = *(short *)(puVar11 + -2);
                  *(undefined *)(*(short *)(puVar11 + -0xe) + -0x7f4ee624) = puVar11[-0xc];
                  *(undefined1 *)(sVar12 + -0x7f4ee624) = uVar1;
                  *(undefined1 *)(sVar5 + -0x7f4ee624) = uVar2;
                  *(undefined1 *)(sVar6 + -0x7f4ee624) = uVar3;
                  puVar11 = puVar11 + 0x10;
                } while ((uVar13 & 0xfffffffc) != uVar9);
              }
LAB_68095e76:
              uVar13 = uVar13 & 3;
              if (((uVar13 != 0) &&
                  (*(undefined *)(*(short *)(&DAT_802333a0 + uVar9 * 4) + -0x7f4ee624) =
                        (&DAT_802333a2)[uVar9 * 4], uVar13 != 1)) &&
                 (*(undefined *)(*(short *)(&DAT_802333a0 + (uVar9 + 1) * 4) + -0x7f4ee624) =
                       (&DAT_802333a2)[(uVar9 + 1) * 4], uVar13 != 2)) {
                *(undefined *)(*(short *)(&DAT_802333a0 + (uVar9 + 2) * 4) + -0x7f4ee624) =
                     (&DAT_802333a2)[(uVar9 + 2) * 4];
              }
            }
          }
LAB_68095ee2:
          uVar7 = _DAT_80245880;
          uVar13 = (uint)_DAT_80245880;
          iVar8 = (int)(short)_DAT_80245880;
          FUN_68000e58(iVar8);
          cVar4 = cRam801f9499;
          if ((_DAT_80245880 == 0x52) && ((int)_DAT_80245882 != (int)cRam801f9499)) {
            FUN_68000370();
            _DAT_80245882 = (short)cVar4;
          }
          uVar10 = _DAT_80245880;
          if (-1 < iVar8) {
            uVar10 = uVar7;
          }
          _DAT_8024587a = uVar7;
          auStack_30[0] = 1;
          if ((uVar10 == uVar7) &&
             ((code *)**(undefined4 **)
                        (s_I______05______c______w_________g_801f8f2c + uVar13 * 0x10 + 0x48) !=
              (code *)0x0)) {
            (*(code *)**(undefined4 **)
                        (s_I______05______c______w_________g_801f8f2c + uVar13 * 0x10 + 0x48))
                      (auStack_30);
          }
          FUN_68002120();
        }
        else {
          iVar8 = (int)(short)uVar7;
          if (iVar8 == -2) {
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
                uVar13 = FUN_680067f8();
                if (0 < (int)uVar13) {
                  if (uVar13 - 1 < 3) goto LAB_68095cf4;
                  uVar9 = 0;
                  puVar11 = &DAT_802333ae;
                  do {
                    uVar1 = puVar11[-8];
                    sVar12 = *(short *)(puVar11 + -10);
                    uVar2 = puVar11[-4];
                    sVar5 = *(short *)(puVar11 + -6);
                    uVar3 = *puVar11;
                    uVar9 = uVar9 + 4;
                    sVar6 = *(short *)(puVar11 + -2);
                    *(undefined *)(*(short *)(puVar11 + -0xe) + -0x7f4ee624) = puVar11[-0xc];
                    *(undefined1 *)(sVar12 + -0x7f4ee624) = uVar1;
                    *(undefined1 *)(sVar5 + -0x7f4ee624) = uVar2;
                    *(undefined1 *)(sVar6 + -0x7f4ee624) = uVar3;
                    puVar11 = puVar11 + 0x10;
                  } while ((uVar13 & 0xfffffffc) != uVar9);
                  goto LAB_68095e76;
                }
              }
              goto LAB_68095ee2;
            }
          }
          else if (uVar13 != 0xffff) {
            uVar9 = (uint)_DAT_80245880;
            if (uVar13 == uVar9) {
              func_0x68002390(iVar8);
            }
            else {
              _DAT_80592440 = _DAT_80245880;
              sVar12 = *(short *)(&DAT_805968ec + _DAT_80592446 * 4);
              auStack_30[0] = 2;
              if ((_DAT_8024587a == uVar9) &&
                 ((code *)**(undefined4 **)
                            (s_I______05______c______w_________g_801f8f2c + uVar9 * 0x10 + 0x48) !=
                  (code *)0x0)) {
                (*(code *)**(undefined4 **)
                            (s_I______05______c______w_________g_801f8f2c + uVar9 * 0x10 + 0x48))
                          (auStack_30);
              }
              _DAT_80592444 = 0xffff;
              _DAT_8024587a = 0xffff;
              cVar4 = s_I______05______c______w_________g_801f8f2c[iVar8 * 0x10 + 0x4c];
              iVar8 = (int)cVar4;
              _DAT_80592442 = 0xffff;
              func_0x68002130();
              do {
                sVar5 = _DAT_80592446;
                if (sVar12 <= iVar8) goto LAB_68095dae;
                sVar5 = _DAT_80592446 + -1;
                sVar12 = *(short *)(&DAT_805968ec + sVar5 * 4);
                if (sVar12 == 0) break;
                if (sVar12 <= iVar8) goto LAB_68095dae;
                sVar5 = _DAT_80592446 + -2;
                sVar12 = *(short *)(&DAT_805968ec + sVar5 * 4);
                if (sVar12 == 0) break;
                if (sVar12 <= iVar8) goto LAB_68095dae;
                sVar5 = _DAT_80592446 + -3;
                sVar12 = *(short *)(&DAT_805968ec + sVar5 * 4);
                if (sVar12 == 0) break;
                if (sVar12 <= iVar8) goto LAB_68095dae;
                _DAT_80592446 = _DAT_80592446 + -4;
                sVar12 = *(short *)(&DAT_805968ec + _DAT_80592446 * 4);
                sVar5 = _DAT_80592446;
              } while (sVar12 != 0);
              _DAT_80592446 = sVar5;
              sVar12 = 0;
              sVar5 = _DAT_80592446;
LAB_68095dae:
              _DAT_80592446 = sVar5;
              _DAT_80245880 = uVar7;
              if (uVar13 != 0 && uVar13 != 0x5e) {
                if (sVar12 != cVar4) {
                  _DAT_80592446 = _DAT_80592446 + 1;
                }
                iVar8 = (int)_DAT_80592446;
                *(short *)(&DAT_805968ec + iVar8 * 4) = (short)cVar4;
                *(ushort *)(iVar8 * 4 + -0x7fa69712) = uVar7;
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
                uVar13 = FUN_680067f8();
                if (0 < (int)uVar13) {
                  if (uVar13 - 1 < 3) {
                    uVar9 = 0;
                  }
                  else {
                    uVar9 = 0;
                    puVar11 = &DAT_802333ae;
                    do {
                      uVar1 = puVar11[-8];
                      sVar12 = *(short *)(puVar11 + -10);
                      uVar2 = puVar11[-4];
                      sVar5 = *(short *)(puVar11 + -6);
                      uVar3 = *puVar11;
                      uVar9 = uVar9 + 4;
                      sVar6 = *(short *)(puVar11 + -2);
                      *(undefined *)(*(short *)(puVar11 + -0xe) + -0x7f4ee624) = puVar11[-0xc];
                      *(undefined1 *)(sVar12 + -0x7f4ee624) = uVar1;
                      *(undefined1 *)(sVar5 + -0x7f4ee624) = uVar2;
                      *(undefined1 *)(sVar6 + -0x7f4ee624) = uVar3;
                      puVar11 = puVar11 + 0x10;
                    } while ((uVar13 & 0xfffffffc) != uVar9);
                  }
                  uVar13 = uVar13 & 3;
                  if (((uVar13 != 0) &&
                      (*(undefined *)(*(short *)(&DAT_802333a0 + uVar9 * 4) + -0x7f4ee624) =
                            (&DAT_802333a2)[uVar9 * 4], uVar13 != 1)) &&
                     (*(undefined *)(*(short *)(&DAT_802333a0 + (uVar9 + 1) * 4) + -0x7f4ee624) =
                           (&DAT_802333a2)[(uVar9 + 1) * 4], uVar13 != 2)) {
                    *(undefined *)(*(short *)(&DAT_802333a0 + (uVar9 + 2) * 4) + -0x7f4ee624) =
                         (&DAT_802333a2)[(uVar9 + 2) * 4];
                  }
                }
              }
              uVar7 = _DAT_80245880;
              uVar13 = (uint)_DAT_80245880;
              iVar8 = (int)(short)_DAT_80245880;
              FUN_68000e58(iVar8);
              cVar4 = cRam801f9499;
              if ((_DAT_80245880 == 0x52) && ((int)_DAT_80245882 != (int)cRam801f9499)) {
                FUN_68000370();
                _DAT_80245882 = (short)cVar4;
              }
              uVar10 = _DAT_80245880;
              if (-1 < iVar8) {
                uVar10 = uVar7;
              }
              _DAT_8024587a = uVar7;
              auStack_30[0] = 1;
              if ((uVar10 == uVar7) &&
                 ((code *)**(undefined4 **)
                            (s_I______05______c______w_________g_801f8f2c + uVar13 * 0x10 + 0x48) !=
                  (code *)0x0)) {
                (*(code *)**(undefined4 **)
                            (s_I______05______c______w_________g_801f8f2c + uVar13 * 0x10 + 0x48))
                          (auStack_30);
              }
              FUN_68002120();
              _DAT_80592438 = 0x100;
              DAT_8059243a = 0;
            }
          }
        }
        uVar13 = (uint)_DAT_8024587c;
        uVar9 = (uint)_DAT_80245880;
      } while (uVar13 != 0xffff && uVar13 != uVar9);
      _DAT_8059245c = 0xffff7fff;
      auStack_30[0] = 3;
      if ((_DAT_8024587a == uVar9) &&
         ((code *)**(undefined4 **)
                    (s_I______05______c______w_________g_801f8f2c + uVar9 * 0x10 + 0x48) !=
          (code *)0x0)) {
        (*(code *)**(undefined4 **)
                    (s_I______05______c______w_________g_801f8f2c + uVar9 * 0x10 + 0x48))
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
    if ((int)(_DAT_8059245c << 0x13) < 0) {
      _DAT_8059245c = _DAT_8059245c & 0xffffefff;
    }
  }
  return;
}


// FUN_68000c20 @ 0x68000c20 (552 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68000c20(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined *puVar13;
  int iVar14;
  undefined2 local_30 [6];
  
  FUN_6807ffb8(0xffffffff);
  _DAT_8059243b = 0xffff;
  DAT_8059243d = 0;
  _DAT_80592440 = 0;
  _DAT_80592458 = 0;
  _DAT_8059245c = 0;
  _DAT_80592460 = 0;
  _DAT_80592464 = 0;
  iVar14 = 0;
  do {
    *(undefined2 *)(&DAT_805968ec + iVar14) = 0xffff;
    iVar11 = iVar14 + 100;
    *(undefined2 *)(iVar14 + -0x7fa69710) = 0xffff;
    *(undefined2 *)(iVar14 + -0x7fa6970c) = 0xffff;
    *(undefined2 *)(iVar14 + -0x7fa69708) = 0xffff;
    *(undefined2 *)(iVar14 + -0x7fa69704) = 0xffff;
    *(undefined2 *)(iVar14 + -0x7fa69700) = 0xffff;
    *(undefined2 *)(iVar14 + -0x7fa696fc) = 0xffff;
    *(undefined2 *)(iVar14 + -0x7fa696f8) = 0xffff;
    *(undefined2 *)(iVar14 + -0x7fa696f4) = 0xffff;
    *(undefined2 *)(iVar14 + -0x7fa696f0) = 0xffff;
    *(undefined2 *)(iVar14 + -0x7fa696ec) = 0xffff;
    *(undefined2 *)(iVar14 + -0x7fa696e8) = 0xffff;
    *(undefined2 *)(iVar14 + -0x7fa696e4) = 0xffff;
    *(undefined2 *)(iVar14 + -0x7fa696e0) = 0xffff;
    *(undefined2 *)(iVar14 + -0x7fa696dc) = 0xffff;
    *(undefined2 *)(iVar14 + -0x7fa696d8) = 0xffff;
    *(undefined2 *)(iVar14 + -0x7fa696d4) = 0xffff;
    *(undefined2 *)(iVar14 + -0x7fa696d0) = 0xffff;
    *(undefined2 *)(iVar14 + -0x7fa696cc) = 0xffff;
    *(undefined2 *)(iVar14 + -0x7fa696c8) = 0xffff;
    *(undefined2 *)(iVar14 + -0x7fa696c4) = 0xffff;
    *(undefined2 *)(iVar14 + -0x7fa696c0) = 0xffff;
    *(undefined2 *)(iVar14 + -0x7fa696bc) = 0xffff;
    *(undefined2 *)(iVar14 + -0x7fa696b8) = 0xffff;
    *(undefined2 *)(iVar14 + -0x7fa696b4) = 0xffff;
    iVar14 = iVar11;
  } while (iVar11 != 400);
  iVar14 = 0;
  _DAT_80592446 = 0;
  _DAT_80245880 = 0;
  _DAT_80245882 = -1;
  _DAT_8024587c = 0xffff;
  _DAT_8024587e = 0xffff;
  _DAT_805968ec = 0;
  local_30[0] = 0;
  do {
    if ((code *)**(undefined4 **)(s_I______05______c______w_________g_801f8f2c + iVar14 + 0x48) !=
        (code *)0x0) {
      (*(code *)**(undefined4 **)(s_I______05______c______w_________g_801f8f2c + iVar14 + 0x48))
                (local_30);
    }
    iVar14 = iVar14 + 0x10;
  } while (iVar14 != 0x5e0);
  FUN_6807ffb8(0xffffffff);
  _DAT_8059243b = 0xffff;
  DAT_8059243d = 0;
  if ((-1 < (short)_DAT_80245880) && (_DAT_80245880 != 0x5e)) {
    _DAT_80592460 = *(undefined4 *)((uint)_DAT_80245880 * 0x10 + -0x7fe07084);
    _DAT_80592464 = *(uint *)((uint)_DAT_80245880 * 0x10 + -0x7fe07080) | 0xd000;
    _DAT_80592444 = 0xffff;
    _DAT_80592442 = 0xffff;
    thunk_EXT_FUN_0000f84a(0x80b119dc,0x80,0xff);
    uVar9 = FUN_680067f8();
    if (0 < (int)uVar9) {
      uVar12 = uVar9 & 3;
      if (uVar9 - 1 < 3) {
        uVar10 = 0;
      }
      else {
        uVar10 = 0;
        puVar13 = &DAT_802333ae;
        do {
          uVar1 = puVar13[-8];
          sVar5 = *(short *)(puVar13 + -10);
          uVar2 = puVar13[-4];
          sVar6 = *(short *)(puVar13 + -6);
          uVar3 = *puVar13;
          *(undefined *)(*(short *)(puVar13 + -0xe) + -0x7f4ee624) = puVar13[-0xc];
          sVar7 = *(short *)(puVar13 + -2);
          uVar10 = uVar10 + 4;
          *(undefined1 *)(sVar5 + -0x7f4ee624) = uVar1;
          *(undefined1 *)(sVar6 + -0x7f4ee624) = uVar2;
          *(undefined1 *)(sVar7 + -0x7f4ee624) = uVar3;
          puVar13 = puVar13 + 0x10;
        } while ((uVar9 & 0xfffffffc) != uVar10);
      }
      if (uVar12 != 0) {
        *(undefined *)(*(short *)(&DAT_802333a0 + uVar10 * 4) + -0x7f4ee624) =
             (&DAT_802333a2)[uVar10 * 4];
        if (uVar12 != 1) {
          *(undefined *)(*(short *)(&DAT_802333a0 + (uVar10 + 1) * 4) + -0x7f4ee624) =
               (&DAT_802333a2)[(uVar10 + 1) * 4];
          if (uVar12 != 2) {
            *(undefined *)(*(short *)(&DAT_802333a0 + (uVar10 + 2) * 4) + -0x7f4ee624) =
                 (&DAT_802333a2)[(uVar10 + 2) * 4];
          }
        }
      }
    }
  }
  uVar8 = _DAT_80245880;
  uVar12 = (uint)(short)_DAT_80245880;
  _DAT_80592468 = 0;
  uVar10 = (uint)_DAT_80245880;
  FUN_68000e58(uVar12);
  uVar9 = (uint)_DAT_80245880;
  if (uVar9 == 0x52) {
    cVar4 = *(char *)((short)_DAT_80245880 * 0x10 + -0x7fe07087);
    if ((int)_DAT_80245882 != (int)cVar4) {
      FUN_68000370();
      uVar9 = (uint)_DAT_80245880;
      _DAT_80245882 = (short)cVar4;
    }
  }
  if (-1 < (int)uVar12) {
    uVar9 = uVar12;
  }
  local_30[0] = 1;
  _DAT_8024587a = uVar8;
  if ((uVar9 & 0xffff) == uVar10) {
    if ((code *)**(undefined4 **)
                  (s_I______05______c______w_________g_801f8f2c + uVar10 * 0x10 + 0x48) !=
        (code *)0x0) {
      (*(code *)**(undefined4 **)
                  (s_I______05______c______w_________g_801f8f2c + uVar10 * 0x10 + 0x48))(local_30);
    }
  }
  FUN_68002120();
  return;
}


// smplcharge_init @ 0x67fe8cb8 (3782 bytes)
// CSmplCharge::Init (debug string): voice note-on. Loads bank volume (prm 0x35+pad/16)x100 into voice[0x2b], sets up the envelope, the VARI stretch window (word 10 bits 1-2: 600/400/800) and the pitch ratio from words 13/14

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSmplCharge::Init (debug string): voice note-on. Loads bank volume (prm 0x35+pad/16)x100 into
   voice[0x2b], sets up the envelope, the VARI stretch window (word 10 bits 1-2: 600/400/800) and
   the pitch ratio from words 13/14 */

void smplcharge_init(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                    undefined1 param_5)

{
  longlong lVar1;
  byte bVar2;
  undefined1 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  code *pcVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr6;
  float fVar16;
  float fVar17;
  float extraout_s2;
  float fVar18;
  
  param_1[0x50eb] = 0;
  param_1[0x50ec] = 0;
  piVar4 = param_1 + 0x5090;
  param_1[0x50f6] = 0;
  uVar3 = prm_get(&DAT_82e009d0,0xf8,(int)(short)param_3);
  *(undefined1 *)(param_1 + 0x32) = uVar3;
  uVar3 = sys_get(&DAT_80591adc,0x13d,0);
  *(undefined1 *)((int)param_1 + 0xc9) = uVar3;
  *(undefined2 *)((int)param_1 + 0xca) = 0x101;
  _DAT_805968a8 = 1;
  iVar5 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
  if (iVar5 == 6) {
    *(undefined1 *)((int)param_1 + 0xc9) = 0;
  }
  param_1[0x16] = 0x20;
  param_1[8] = param_4;
  *(undefined1 *)((int)param_1 + 0x19) = param_5;
  param_2 = param_2 * 0x39800;
  *(undefined2 *)(param_1 + 0x50a4) = 0;
  param_1[0x50a2] = 0;
  param_1[0x50a3] = 0;
  param_1[0x50a0] = param_2 + -0x7d933860;
  param_1[0x50ae] = param_2 + -0x7d928060;
  param_1[0x50bc] = param_2 + -0x7d91c860;
  param_1[0x50be] = 0;
  param_1[0x50bf] = 0;
  *(undefined2 *)(param_1 + 0x50c0) = 0;
  param_1[0x50d8] = param_2 + -0x7d905860;
  *(undefined1 *)(param_1 + 0x5098) = 0xff;
  param_1[0x509d] = param_3;
  param_1[0x50b0] = 0;
  param_1[0x50b1] = 0;
  *(undefined1 *)(param_1 + 0x50b2) = 0;
  *(undefined1 *)((int)param_1 + 0x142c9) = 0;
  param_1[0x50ca] = param_2 + -0x7d911060;
  param_1[0x50cc] = 0;
  param_1[0x50cd] = 0;
  *(undefined2 *)(param_1 + 0x50ce) = 0;
  param_1[0x34] = 1;
  param_1[0x2c] = 0;
  *(undefined1 *)(param_1 + 0x50f9) = 0;
  param_1[1] = 0;
  param_1[0x50f8] = 0;
  param_1[0xa1fd] = 0;
  param_1[0xa1fa] = 0;
  param_1[0xa1fb] = 0;
  param_1[0x50da] = 0;
  param_1[0x50db] = 0;
  *(undefined2 *)(param_1 + 0x50dc) = 0;
  param_1[0x50ed] = 0;
  param_1[0x50e7] = 0;
  *(undefined1 *)(param_1 + 0x50e8) = 0;
  param_1[0x50e9] = 0;
  *(undefined1 *)(param_1 + 0x50ea) = 0;
  param_1[0xa1ff] = 0;
  param_1[0x14] = 0xffffffff;
  if (-1 < (int)param_1[0xa203]) {
    FUN_67fe4bb8(*(undefined4 *)(&DAT_802e5ffc + param_1[0xa203] * 4));
    *(undefined4 *)(&DAT_802e5ffc + param_1[0xa203] * 4) = 0xffffffff;
  }
  param_1[0xa203] = 0xffffffff;
  FUN_6809ee60();
  param_1[0x509c] = 0;
  param_1[0x50f4] = 0;
  iVar5 = FUN_6809e458(param_1[0x509d]);
  iVar7 = *(int *)(iVar5 + 0x54);
  param_1[0x50ed] = 0;
  param_1[0x5099] = iVar5;
  iVar9 = *(int *)(&DAT_202ae1cc + param_1[0x509e] * 0x58);
  param_1[0x50f0] = iVar7 / 2;
  param_1[0x50f1] = iVar7 - (iVar7 >> 0x1f) >> 0x1f;
  if (iVar9 == 6) {
    uVar8 = *(uint *)(iVar5 + 0x60);
    if (0 < (int)uVar8) {
      param_1[0x50f0] = uVar8 >> 1;
      param_1[0x50f1] = 0;
    }
    iVar9 = *(int *)(iVar5 + 0x18);
    uVar10 = *(undefined4 *)(iVar5 + 0x1c);
    puVar12 = (undefined4 *)*param_1;
  }
  else {
    iVar9 = *(int *)(iVar5 + 0x18);
    uVar10 = *(undefined4 *)(iVar5 + 0x1c);
    puVar12 = (undefined4 *)*param_1;
    uVar8 = iVar7 + iVar9;
  }
  param_1[0x50f2] = iVar9;
  param_1[0x50f3] = uVar10;
  iVar5 = (*(code *)*puVar12)(param_1,uVar8);
  param_1[0x50ee] = iVar5;
  param_1[0x50ef] = iVar5 >> 0x1f;
  *(undefined1 *)(param_1 + 0x5098) = 0;
  uVar10 = thunk_EXT_FUN_00016690(param_1[0xe],param_1[0xf],param_1[10],param_1[0x3b]);
  param_1[0x509a] = uVar10;
  FUN_67ff48b8();
  FUN_67feb528(param_1 + 0x10);
  param_1[0x49] = 0;
  param_1[0x47] = 0x7f;
  param_1[0x48] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  iVar5 = *(int *)(&DAT_202ae1cc + param_1[0x509e] * 0x58);
  if (iVar5 == 0 || iVar5 == 0x14) {
    iVar5 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
    if (iVar5 == 0) {
LAB_67fe9030:
      param_1[0x45] = 0;
      iVar5 = prm_get(&DAT_82e009d0,
                      (int)(short)((short)(param_1[0x509d] +
                                           ((uint)((int)param_1[0x509d] >> 0x1f) >> 0x1c) >> 4) +
                                  0x35),0xffffffff);
      param_1[0x46] = iVar5 * 100;
      param_1[0x2b] = iVar5 * 100;
      if (*(int *)(&DAT_202ae1cc + param_1[0x509e] * 0x58) == 0xd) {
        *(undefined1 *)(param_1 + 0x50f9) = 1;
      }
    }
    else {
      param_1[0x45] = 2;
      *(char *)(param_1 + 0x32) = (char)_DAT_82e01024;
      iVar5 = prm_get(&DAT_82e009d0,0xe6,0xffffffff);
      if (iVar5 != 0) {
        *(undefined1 *)(param_1 + 0x50f9) = 1;
      }
      iVar5 = prm_get(&DAT_82e009d0,0xe5,0xffffffff);
      param_1[0x46] = iVar5 * 100;
      param_1[0x2b] = iVar5 * 100;
    }
  }
  else {
    if (iVar5 != 0xe) goto LAB_67fe9030;
    param_1[0x45] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    uVar3 = prm_get(&DAT_82e009d0,0x101,(int)*(short *)(param_1 + 0x509d));
    *(undefined1 *)(param_1 + 0x32) = uVar3;
    iVar5 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
    if (iVar5 == param_1[0x509d]) {
      iVar5 = prm_get(&DAT_82e009d0,0xcd,0xffffffff);
      if (iVar5 != 0) {
        *(undefined1 *)(param_1 + 0x50f9) = 1;
      }
      iVar7 = prm_get(&DAT_82e009d0,0xe3,0xffffffff);
      iVar5 = _DAT_82e01018;
      param_1[0x46] = iVar7 * 100;
      param_1[0x2b] = iVar7 * 100;
      iVar7 = 100;
      if (0x3e < iVar5) {
        if (DAT_802457bc == '\x02') {
          iVar5 = (0x7f - iVar5) * 0x4f6;
          if (iVar5 < -0x3f) {
LAB_67fe9100:
            iVar7 = 0;
          }
          else {
            if (0x13d7f < iVar5) goto LAB_67fe9110;
            iVar5 = iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x1a);
            iVar7 = -0x7fdb8e54;
LAB_67fe90d8:
            uVar8 = *(uint *)(iVar7 + (iVar5 >> 6) * 4);
            iVar5 = (int)((longlong)(int)uVar8 * -0x7efdfbf7 + ((ulonglong)uVar8 << 0x20) >> 0x20);
            iVar7 = (iVar5 >> 6) - (iVar5 >> 0x1f);
          }
        }
        else if (DAT_802457bc == '\x01') {
          iVar5 = (0x7f - iVar5) * 0x4f6;
          if (iVar5 < -0x3f) goto LAB_67fe9100;
          if (iVar5 < 0x13d80) {
            iVar5 = iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x1a);
            iVar7 = -0x7fd19fac;
            goto LAB_67fe90d8;
          }
LAB_67fe9110:
          iVar7 = 100;
        }
        else if (DAT_802457bc == '\0') {
          iVar5 = iVar5 * 100 + -0x189c;
          iVar7 = 100 - ((int)(iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x1a)) >> 6);
        }
        else {
          iVar5 = (0x7f - iVar5) * 0x4f6;
          if (iVar5 < -0x3f) goto LAB_67fe9100;
          if (0x13d7f < iVar5) goto LAB_67fe9110;
          uVar8 = (uint)*(short *)(((int)(iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x1a)) >> 6) * 2 +
                                  -0x7fdb783c);
          lVar1 = (longlong)(int)uVar8 * -0x7efdfbf7 + ((ulonglong)uVar8 << 0x20);
          iVar7 = (int)(short)((short)(uint)((ulonglong)lVar1 >> 0x26) - (short)(lVar1 >> 0x3f));
        }
      }
      param_1[0x4b] = iVar7 * 100;
      param_1[0x4c] = iVar7 * 100;
    }
    iVar5 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
    if (iVar5 == param_1[0x509d]) {
      iVar5 = prm_get(&DAT_82e009d0,0xce,0xffffffff);
      if (iVar5 != 0) {
        *(undefined1 *)(param_1 + 0x50f9) = 1;
      }
      iVar5 = prm_get(&DAT_82e009d0,0xe4,0xffffffff);
      iVar7 = _DAT_82e01018;
      param_1[0x46] = iVar5 * 100;
      param_1[0x2b] = iVar5 * 100;
      iVar5 = 100;
      if (iVar7 < 0x3c) {
        if (DAT_802457bc == '\x02') {
          if (iVar7 * 0x4f6 < -0x43) {
LAB_67fe9258:
            iVar5 = 0;
          }
          else {
            if (0x15157 < iVar7 * 0x4f6) goto LAB_67fe9268;
            iVar5 = -0x7fdb8e54;
LAB_67fe9232:
            uVar8 = *(uint *)(iVar5 + ((iVar7 * 0x4f6) / 0x44) * 4);
            iVar5 = (int)((longlong)(int)uVar8 * -0x7efdfbf7 + ((ulonglong)uVar8 << 0x20) >> 0x20);
            iVar5 = (iVar5 >> 6) - (iVar5 >> 0x1f);
          }
        }
        else if (DAT_802457bc == '\x01') {
          if (iVar7 * 0x4f6 < -0x43) goto LAB_67fe9258;
          if (iVar7 * 0x4f6 < 0x15158) {
            iVar5 = -0x7fd19fac;
            goto LAB_67fe9232;
          }
LAB_67fe9268:
          iVar5 = 100;
        }
        else if (DAT_802457bc == '\0') {
          iVar5 = (iVar7 * 100) / 0x3b;
        }
        else {
          iVar7 = iVar7 * 0x4f6;
          if (iVar7 < -0x43) goto LAB_67fe9258;
          if (0x15157 < iVar7) goto LAB_67fe9268;
          uVar8 = (uint)*(short *)((iVar7 / 0x44) * 2 + -0x7fdb783c);
          lVar1 = (longlong)(int)uVar8 * -0x7efdfbf7 + ((ulonglong)uVar8 << 0x20);
          iVar5 = (int)(short)((short)(uint)((ulonglong)lVar1 >> 0x26) - (short)(lVar1 >> 0x3f));
        }
      }
      param_1[0x4b] = iVar5 * 100;
      param_1[0x4c] = iVar5 * 100;
    }
  }
  iVar5 = *(int *)(&DAT_202ae1cc + param_1[0x509e] * 0x58);
  if (iVar5 == 0xf) {
    param_1[0x49] = 1;
    iVar5 = prm_get(&DAT_82e009d0,0xe3,0xffffffff);
    param_1[0x46] = iVar5 * 100;
    param_1[0x2b] = iVar5 * 100;
    uVar10 = prm_get(&DAT_82e009d0,0xd4,0xffffffff);
    iVar5 = _DAT_82e01018;
    param_1[0x48] = uVar10;
    iVar7 = 100;
    if (0x3e < iVar5) {
      if (DAT_802457bc == '\x02') {
        iVar5 = (0x7f - iVar5) * 0x4f6;
        if (iVar5 < -0x3f) {
LAB_67fe93a8:
          iVar7 = 0;
        }
        else {
          if (0x13d7f < iVar5) goto LAB_67fe93b8;
          iVar5 = iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x1a);
          iVar7 = -0x7fdb8e54;
LAB_67fe9380:
          uVar8 = *(uint *)(iVar7 + (iVar5 >> 6) * 4);
          iVar5 = (int)((longlong)(int)uVar8 * -0x7efdfbf7 + ((ulonglong)uVar8 << 0x20) >> 0x20);
          iVar7 = (iVar5 >> 6) - (iVar5 >> 0x1f);
        }
      }
      else if (DAT_802457bc == '\x01') {
        iVar5 = (0x7f - iVar5) * 0x4f6;
        if (iVar5 < -0x3f) goto LAB_67fe93a8;
        if (iVar5 < 0x13d80) {
          iVar5 = iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x1a);
          iVar7 = -0x7fd19fac;
          goto LAB_67fe9380;
        }
LAB_67fe93b8:
        iVar7 = 100;
      }
      else if (DAT_802457bc == '\0') {
        iVar5 = iVar5 * 100 + -0x189c;
        iVar7 = 100 - ((int)(iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x1a)) >> 6);
      }
      else {
        iVar5 = (0x7f - iVar5) * 0x4f6;
        if (iVar5 < -0x3f) goto LAB_67fe93a8;
        if (0x13d7f < iVar5) goto LAB_67fe93b8;
        uVar8 = (uint)*(short *)(((int)(iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x1a)) >> 6) * 2 +
                                -0x7fdb783c);
        lVar1 = (longlong)(int)uVar8 * -0x7efdfbf7 + ((ulonglong)uVar8 << 0x20);
        iVar7 = (int)(short)((short)(uint)((ulonglong)lVar1 >> 0x26) - (short)(lVar1 >> 0x3f));
      }
    }
    param_1[0x4b] = iVar7 * 100;
    param_1[0x4c] = iVar7 * 100;
    iVar5 = *(int *)(&DAT_202ae1cc + param_1[0x509e] * 0x58);
  }
  if (iVar5 == 0x10) {
    param_1[0x49] = 2;
    iVar5 = prm_get(&DAT_82e009d0,0xe4,0xffffffff);
    param_1[0x46] = iVar5 * 100;
    param_1[0x2b] = iVar5 * 100;
    uVar10 = prm_get(&DAT_82e009d0,0xd4,0xffffffff);
    iVar7 = _DAT_82e01018;
    param_1[0x48] = uVar10;
    iVar5 = 100;
    if (iVar7 < 0x3c) {
      if (DAT_802457bc == '\x02') {
        if (iVar7 * 0x4f6 < -0x43) {
LAB_67fe94fc:
          iVar5 = 0;
        }
        else {
          if (0x15157 < iVar7 * 0x4f6) goto LAB_67fe950c;
          iVar5 = -0x7fdb8e54;
LAB_67fe94d6:
          uVar8 = *(uint *)(iVar5 + ((iVar7 * 0x4f6) / 0x44) * 4);
          iVar5 = (int)((longlong)(int)uVar8 * -0x7efdfbf7 + ((ulonglong)uVar8 << 0x20) >> 0x20);
          iVar5 = (iVar5 >> 6) - (iVar5 >> 0x1f);
        }
      }
      else if (DAT_802457bc == '\x01') {
        if (iVar7 * 0x4f6 < -0x43) goto LAB_67fe94fc;
        if (iVar7 * 0x4f6 < 0x15158) {
          iVar5 = -0x7fd19fac;
          goto LAB_67fe94d6;
        }
LAB_67fe950c:
        iVar5 = 100;
      }
      else if (DAT_802457bc == '\0') {
        iVar5 = (iVar7 * 100) / 0x3b;
      }
      else {
        iVar7 = iVar7 * 0x4f6;
        if (iVar7 < -0x43) goto LAB_67fe94fc;
        if (0x15157 < iVar7) goto LAB_67fe950c;
        uVar8 = (uint)*(short *)((iVar7 / 0x44) * 2 + -0x7fdb783c);
        lVar1 = (longlong)(int)uVar8 * -0x7efdfbf7 + ((ulonglong)uVar8 << 0x20);
        iVar5 = (int)(short)((short)(uint)((ulonglong)lVar1 >> 0x26) - (short)(lVar1 >> 0x3f));
      }
    }
    param_1[0x4b] = iVar5 * 100;
    param_1[0x4c] = iVar5 * 100;
  }
  (**(code **)*param_1)(param_1,*(undefined4 *)(param_1[0x5099] + 0x20));
  if (*(int *)(&DAT_202ae1cc + param_1[0x509e] * 0x58) == 7) {
    uVar10 = (**(code **)*param_1)(param_1,*(undefined4 *)(param_1[0x5099] + 8));
    iVar5 = *(int *)(param_1[0x5099] + 0x54) + *(int *)(param_1[0x5099] + 0x18);
    pcVar11 = *(code **)*param_1;
  }
  else {
    uVar10 = (**(code **)*param_1)(param_1,*(undefined4 *)(param_1[0x5099] + 0x40));
    iVar5 = *(int *)(param_1[0x5099] + 0x48);
    pcVar11 = *(code **)*param_1;
  }
  uVar6 = (*pcVar11)(param_1,iVar5);
  env_setup(param_1 + 0x18,uVar10,uVar6,param_1[0x3e],param_1[0x3f],param_1[0x40],param_1[7]);
  iVar5 = param_1[0x509e];
  iVar7 = param_1[0x5099];
  *(undefined1 *)(iVar7 + 0x58) = 0;
  *(undefined1 *)(iVar7 + 100) = 1;
  iVar5 = *(int *)(&DAT_202ae1cc + iVar5 * 0x58);
  if (iVar5 == 6) {
    uVar8 = *(uint *)(iVar7 + 0x20);
    iVar14 = *(int *)(iVar7 + 0x24);
    uVar13 = *(uint *)(iVar7 + 0x30);
    iVar9 = *(int *)(iVar7 + 0x34);
    *(undefined1 *)(iVar7 + 100) = 0;
    param_1[0x50f2] = uVar13 - uVar8;
    param_1[0x50f3] = (iVar9 - iVar14) - (uint)(uVar13 < uVar8);
  }
  param_1[0xa1fc] = 0;
  if ((param_1[0x37] | 2) == 3) {
    param_1[0xa1fc] = 1;
    uVar8 = *(uint *)(iVar7 + 8);
    iVar9 = *(int *)(iVar7 + 0xc);
    uVar15 = *(uint *)(iVar7 + 0x30);
    iVar14 = *(int *)(iVar7 + 0x34);
    uVar13 = *(uint *)(iVar7 + 0x60);
    param_1[0x50ed] = uVar13;
    param_1[0x50f0] = uVar13 >> 1;
    param_1[0x50f1] = 0;
    param_1[0x50f2] = uVar15 - uVar8;
    param_1[0x50f3] = (iVar14 - iVar9) - (uint)(uVar15 < uVar8);
    if (iVar5 == 6) {
      uVar13 = *(uint *)(iVar7 + 0x20);
      iVar5 = *(int *)(iVar7 + 0x24);
      uVar15 = *(uint *)(iVar7 + 0x54);
      param_1[0x50ed] = uVar15;
      param_1[0x50f0] = uVar15 >> 1;
      param_1[0x50f1] = 0;
      param_1[0x50f2] = uVar13 - uVar8;
      param_1[0x50f3] = (iVar5 - iVar9) - (uint)(uVar13 < uVar8);
    }
  }
  _DAT_80d3db44 = 0;
  param_1[3] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x50f7) = 1;
  uVar8 = param_1[0x4a];
  iVar7 = (**(code **)*param_1)(param_1,*(int *)(iVar7 + 0x18) + *(int *)(iVar7 + 0x54));
  iVar14 = param_1[0xd];
  _DAT_802457c4 = prj_get_current(0x8a,param_1[0x509d]);
  iVar9 = prj_get_current(0x8b,param_1[0x509d]);
  iVar5 = _DAT_802457c4;
  fVar16 = (float)VectorSignedToFloat(iVar9 + 8,(byte)(in_fpscr >> 0x16) & 3);
  fVar16 = fVar16 * DAT_67fe9a34;
  if (_DAT_802457c4 == 0) {
    _DAT_802457c0 = 0.0;
    iVar9 = 0;
    fVar16 = DAT_67fe9a38;
LAB_67fe9722:
    *(int *)(param_1[0xe] * 0x328 + 0x2023f2b8) = iVar9;
  }
  else {
    _DAT_802457c0 = fVar16;
    if (_DAT_802457c4 - 1U < 4) {
      uVar13 = (288000000 / iVar14 & 0x3fffffffU) << 1;
LAB_67fe96fa:
      fVar17 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
      fVar18 = (float)VectorUnsignedToFloat(uVar13,(byte)(in_fpscr >> 0x16) & 3);
      iVar14 = FloatToSignedRound(fVar17 / fVar18,4);
      iVar9 = iVar7;
      if (0 < iVar14) {
        iVar9 = iVar7 / iVar14;
      }
      goto LAB_67fe9722;
    }
    if (_DAT_802457c4 - 5U < 4) {
      uVar13 = 288000000 / iVar14 & 0x3fffffff;
      goto LAB_67fe96fa;
    }
  }
  fVar17 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
  puVar12 = param_1 + 0x287d;
  fVar18 = (float)VectorUnsignedToFloat
                            ((288000000 / (int)param_1[0xd] & 0x3fffffffU) << 1,
                             (byte)(in_fpscr >> 0x16) & 3);
  iVar9 = FloatToSignedRound(fVar17 / fVar18,4);
  if (0 < iVar9) {
    iVar7 = iVar7 / iVar9;
  }
  iVar9 = param_1[0xe] * 0x328;
  *(float *)(iVar9 + 0x2023f2c8) = fVar16;
  fVar17 = (float)VectorSignedToFloat(*(undefined4 *)(iVar9 + 0x2023f2b8),
                                      (byte)(in_fpscr >> 0x16) & 3);
  *(float *)(iVar9 + 0x2023f2cc) = fVar16;
  *(int *)(iVar9 + 0x2023f324) = iVar7;
  *(int *)(iVar9 + 0x2023f2d0) = iVar5;
  *(float *)(iVar9 + 0x2023f2bc) = fVar17 * 0.25;
  *(float *)(iVar9 + 0x2023f2c0) = fVar17 * 0.5;
  *(float *)(iVar9 + 0x2023f2c4) = fVar17 * 0.75;
  *(undefined4 *)(iVar9 + 0x2023f2e0) = 0;
  *(undefined4 *)(iVar9 + 0x2023f2e4) = 0;
  *(double *)(iVar9 + 0x2023f2d8) = (double)fVar16 / (double)(fVar17 * 0.25);
  uVar10 = prj_get_current(0x8c,param_1[0x509d]);
  iVar7 = param_1[0xe];
  iVar9 = param_1[0x45];
  iVar5 = iVar7 * 0x328 + 0x2023f000;
  *(undefined4 *)(iVar7 * 0x328 + 0x2023f2e8) = uVar10;
  *(undefined1 *)((int)param_1 + 0x11) = 1;
  if (iVar9 == 1) {
    uVar8 = param_1[0x44];
    if (uVar8 < 2) {
      param_1[0x6b] = 0x10000000;
      param_1[0x6c] = 0xfd6;
      param_1[0x2883] = 0x10000000;
      param_1[0x2884] = 0xfd6;
      param_1[0x2887] = 0;
      param_1[0x2888] = 0;
      iVar5 = iVar7 * 0x328 + 0x2023f000;
      param_1[0x2889] = 0;
      param_1[0x65] = 0;
      param_1[0x69] = 0;
      param_1[0x6a] = 0;
      param_1[0x6e] = 0;
      param_1[0x6f] = 0;
      param_1[0x70] = 0;
      param_1[0x71] = 0;
      param_1[0x72] = 0;
      *puVar12 = 0;
      param_1[0x2886] = 0;
      param_1[0x2881] = 0;
      param_1[0x2882] = 0;
      param_1[0x288a] = 0;
      *piVar4 = iVar5;
      FUN_67feb4a0(param_1 + 0x50,iVar5,0);
      param_1[0x57] = 0;
      if (*piVar4 == 0) goto LAB_67fe99fe;
      *(undefined4 *)(*piVar4 + 0x54) = 600;
      uVar10 = 600;
    }
    else if (uVar8 == 2) {
      param_1[0x6b] = 0x10000000;
      param_1[0x2883] = 0x10000000;
      param_1[0x6c] = 0xfd6;
      param_1[0x2884] = 0xfd6;
      param_1[0x2887] = 0;
      *puVar12 = 0;
      param_1[0x2886] = 0;
      param_1[0x2881] = 0;
      param_1[0x2882] = 0;
      param_1[0x2888] = 0;
      param_1[0x2889] = 0;
      iVar5 = iVar7 * 0x328 + 0x2023f000;
      param_1[0x65] = 0;
      param_1[0x69] = 0;
      param_1[0x6a] = 0;
      param_1[0x6e] = 0;
      param_1[0x6f] = 0;
      param_1[0x70] = 0;
      param_1[0x71] = 0;
      param_1[0x72] = 0;
      param_1[0x288a] = 0;
      *piVar4 = iVar5;
      FUN_67feb4a0(param_1 + 0x50,iVar5,1);
      param_1[0x57] = 1;
      if (*piVar4 == 0) goto LAB_67fe99fe;
      *(undefined4 *)(*piVar4 + 0x54) = 400;
      uVar10 = 400;
    }
    else {
      if (uVar8 != 3) goto LAB_67fe99fe;
      param_1[0x6b] = 0x10000000;
      param_1[0x2883] = 0x10000000;
      param_1[0x6c] = 0xfd6;
      param_1[0x2884] = 0xfd6;
      param_1[0x2887] = 0;
      *puVar12 = 0;
      param_1[0x2886] = 0;
      param_1[0x2881] = 0;
      param_1[0x2882] = 0;
      param_1[0x2888] = 0;
      param_1[0x2889] = 0;
      iVar5 = iVar7 * 0x328 + 0x2023f000;
      param_1[0x65] = 0;
      param_1[0x69] = 0;
      param_1[0x6a] = 0;
      param_1[0x6e] = 0;
      param_1[0x6f] = 0;
      param_1[0x70] = 0;
      param_1[0x71] = 0;
      param_1[0x72] = 0;
      param_1[0x288a] = 0;
      *piVar4 = iVar5;
      FUN_67feb4a0(param_1 + 0x50,iVar5,2);
      param_1[0x57] = 2;
      if (*piVar4 == 0) goto LAB_67fe99fe;
      *(undefined4 *)(*piVar4 + 0x54) = 800;
      uVar10 = 800;
    }
  }
  else {
    param_1[0x6b] = 0x10000000;
    param_1[0x2883] = 0x10000000;
    param_1[0x6c] = 0xfd6;
    param_1[0x2884] = 0xfd6;
    param_1[0x2887] = 0;
    param_1[0x2888] = 0;
    param_1[0x2889] = 0;
    param_1[0x65] = 0;
    param_1[0x69] = 0;
    param_1[0x6a] = 0;
    param_1[0x6e] = 0;
    param_1[0x6f] = 0;
    param_1[0x70] = 0;
    param_1[0x71] = 0;
    param_1[0x72] = 0;
    *puVar12 = 0;
    param_1[0x2886] = 0;
    param_1[0x2881] = 0;
    param_1[0x2882] = 0;
    uVar8 = (uVar8 & 7) >> 1;
    param_1[0x288a] = 0;
    *piVar4 = iVar5;
    FUN_67feb4a0(param_1 + 0x50,iVar5,uVar8);
    param_1[0x57] = uVar8;
    if (*piVar4 == 0) goto LAB_67fe99fe;
    uVar10 = 800;
    if (uVar8 == 1) {
      uVar10 = 400;
    }
    if (uVar8 == 0) {
      uVar10 = 600;
    }
    *(undefined4 *)(*piVar4 + 0x54) = uVar10;
  }
  FUN_67feb318(param_1 + 0x50,uVar10);
LAB_67fe99fe:
  fVar16 = (float)VectorSignedToFloat(param_1[0x36],(byte)(in_fpscr >> 0x16) & 3);
  fVar17 = (float)VectorSignedToFloat(param_1[0x35],(byte)(in_fpscr >> 0x16) & 3);
  fVar17 = fVar16 / DAT_67fe9b98 + fVar17;
  param_1[0x50] = fVar17;
  uVar8 = in_fpscr & 0xfffffff | (uint)(fVar17 == 0.0) << 0x1e;
  if ((byte)(uVar8 >> 0x1e) == 0) {
    fVar16 = (float)thunk_EXT_FUN_0001ea28(fVar17 / 12.0);
    coprocessor_function(10,0xb,6,in_cr1,in_cr6,in_cr0);
    uVar13 = uVar8 & 0xfffffff | (uint)(fVar17 < 0.0) << 0x1f | (uint)(fVar17 == 0.0) << 0x1e;
    uVar8 = uVar13 | (uint)NAN(fVar17) << 0x1c;
    bVar2 = (byte)(uVar13 >> 0x18);
    uVar13 = (int)((fVar16 - extraout_s2) * _DAT_67fe9b9c) & 0x3fff;
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar8 >> 0x1c) & 1)) {
      uVar13 = uVar13 | (int)fVar16 << 0xe;
    }
    param_1[0x58] = uVar13;
    param_1[0x51] = 0xbf800000;
  }
  else {
    param_1[0x58] = 0x4000;
  }
  iVar5 = FUN_6809f9e0(0x21);
  if (((iVar5 != 0) && (*(int *)(&DAT_202ae1cc + param_1[0x509e] * 0x58) == 0xe)) &&
     (thunk_EXT_FUN_0000e668(s_F_CSmplCharge__Init_TempLoopDJMo_67fe9b9f + 1), param_1[0x37] == 0))
  {
    param_1[0x2c] = 1;
    param_1[0x2d] = 1;
    iVar5 = prm_get(&DAT_82e009d0,0xfd,0xffffffff);
    uVar10 = 0x5dc00;
    if (iVar5 == 0) {
      uVar10 = 96000;
    }
    if (iVar5 == 1) {
      uVar10 = 0x2ee00;
    }
    if (iVar5 == 2) {
      uVar10 = 0x5dc00;
    }
    if (iVar5 == 3) {
      uVar10 = 0xbb800;
    }
    fVar16 = (float)VectorSignedToFloat(param_1[0xd],(byte)(uVar8 >> 0x16) & 3);
    if (iVar5 == 4) {
      uVar10 = 0x177000;
    }
    if (iVar5 == 5) {
      uVar10 = 0x2ee000;
    }
    fVar17 = (float)VectorSignedToFloat(uVar10,(byte)(uVar8 >> 0x16) & 3);
    uVar8 = (int)(fVar17 / ((fVar16 + fVar16) / _DAT_67fe9bc4)) * param_1[7];
    if ((int)(uVar8 * 2) < *(int *)(param_1[0x5099] + 0x54)) {
      *(undefined1 *)(param_1[0x5099] + 0x59) = 1;
      *(undefined1 *)(param_1 + 0xa204) = 1;
      iVar5 = uVar8 * 2 + ((uVar8 & 0x7fffffff) >> 0x1e);
      param_1[0x50f0] = iVar5 >> 1;
      param_1[0x50f1] = iVar5 >> 0x1f;
      thunk_EXT_FUN_0000e668(s_E_CSmplCharge__Init_clear_mTempo_67fe9bc7 + 1);
      param_1[0x2d] = 2;
      return;
    }
  }
  return;
}


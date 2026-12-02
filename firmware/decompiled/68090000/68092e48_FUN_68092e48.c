// FUN_68092e48 @ 0x68092e48 (1246 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

int FUN_68092e48(uint param_1,char *param_2)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  uint local_12c;
  uint local_128;
  uint local_124;
  uint uStack_120;
  uint uStack_11c;
  
  iVar4 = FUN_67fd75b0((int)*param_2,&local_128);
  if (iVar4 < 0) {
    uVar10 = 0xffffffff;
  }
  else {
    lVar1 = ((ulonglong)uStack_120 * (ulonglong)local_124 & 0xffffffff) * (ulonglong)uStack_11c;
    uVar10 = (uint)lVar1 >> 10 |
             ((int)((ulonglong)uStack_120 * (ulonglong)local_124 >> 0x20) * uStack_11c +
             (int)((ulonglong)lVar1 >> 0x20)) * 0x400000;
  }
  uVar5 = FUN_67fea9b0(0x80b5f3b4,param_1,0,0);
  if (-1 < (int)uVar5) {
    if (uVar5 < 0x401) {
      iVar4 = *(int *)(uVar5 * 4 + -0x7f4a0c4c);
      local_12c = 0;
      if (iVar4 != 0) {
        FUN_67ffa52c(iVar4,&local_128);
        local_12c = local_128;
        param_1 = local_124;
      }
      if ((uint)((int)uVar10 >> 0x1f) < param_1 >> 10 ||
          (param_1 >> 10) - ((int)uVar10 >> 0x1f) <
          (uint)(uVar10 <= (local_12c >> 10 | param_1 << 0x16))) {
        if (*(int *)(uVar5 * 4 + -0x7f4a0c4c) == 0) {
          return -1;
        }
        uVar10 = FUN_6809adb6();
        if (0x7fffffff < uVar10) {
          uVar10 = 0;
          do {
            iVar4 = FUN_6809adb6(*(undefined4 *)(uVar5 * 4 + -0x7f4a0c4c));
            thunk_EXT_FUN_0000408c(1);
            if (3 < uVar10) break;
            uVar10 = uVar10 + 1;
          } while (iVar4 < 0);
        }
        goto LAB_68143f08;
      }
    }
    else if (uVar10 == 0) {
      return -1;
    }
                    /* "/SP404REMOTE//" */
    iVar4 = thunk_EXT_FUN_0000f5a0(param_2,s__SP404REMOTE___8023d04e,0xe);
    if (iVar4 == 0) {
      local_128 = CONCAT13(local_128._3_1_,0x2f0000);
      local_128 = CONCAT22(local_128._2_2_,0x3a42);
      puVar2 = &stack0xffffffef;
      pcVar9 = param_2 + 0xe;
    }
    else {
      puVar2 = &stack0xffffffec;
      pcVar9 = param_2;
    }
    thunk_EXT_FUN_0000f4a8(puVar2 + -0x114,pcVar9);
    iVar4 = 0;
    do {
      iVar6 = iVar4 * 4;
      if (*(int *)(iVar6 + -0x7f4a0c48) == 0) {
        uVar10 = iVar4 + 1;
LAB_68143e6c:
        iVar4 = FUN_67fd5b48(&local_128,0);
        *(int *)(uVar10 * 4 + -0x7f4a0c4c) = iVar4;
        if (iVar4 != 0) {
          uVar3 = FUN_67fd7340(&local_128);
          *(undefined1 *)(uVar10 + 0x80b603b4) = uVar3;
          _DAT_80b607b4 = _DAT_80b607b4 + 1;
          FUN_67fe3390(0x80b5f3b4,uVar5,0,0);
          if (uVar10 < 0x401) {
            uVar11 = 0;
            iVar4 = 1;
            goto LAB_68143f68;
          }
          iVar6 = FUN_67fe3328(0x80b5f3b4,uVar5,0x80d09280,0x10000);
          iVar4 = -1;
          if (iVar6 < 1) {
            iVar4 = 1;
          }
          uVar11 = 0;
          goto LAB_68143f8e;
        }
        break;
      }
      if (*(int *)(iVar6 + -0x7f4a0c44) == 0) {
        uVar10 = iVar4 + 2;
        goto LAB_68143e6c;
      }
      if (*(int *)(iVar6 + -0x7f4a0c40) == 0) {
        uVar10 = iVar4 + 3;
        goto LAB_68143e6c;
      }
      if (*(int *)(iVar6 + -0x7f4a0c3c) == 0) {
        uVar10 = iVar4 + 4;
        goto LAB_68143e6c;
      }
      if (*(int *)(iVar6 + -0x7f4a0c38) == 0) {
        uVar10 = iVar4 + 5;
        goto LAB_68143e6c;
      }
      if (*(int *)(iVar6 + -0x7f4a0c34) == 0) {
        uVar10 = iVar4 + 6;
        goto LAB_68143e6c;
      }
      if (*(int *)(iVar6 + -0x7f4a0c30) == 0) {
        uVar10 = iVar4 + 7;
        goto LAB_68143e6c;
      }
      if (*(int *)(iVar6 + -0x7f4a0c2c) == 0) {
        uVar10 = iVar4 + 8;
        goto LAB_68143e6c;
      }
      if (*(int *)(iVar6 + -0x7f4a0c28) == 0) {
        uVar10 = iVar4 + 9;
        goto LAB_68143e6c;
      }
      if (*(int *)(iVar6 + -0x7f4a0c24) == 0) {
        uVar10 = iVar4 + 10;
        goto LAB_68143e6c;
      }
      if (*(int *)(iVar6 + -0x7f4a0c20) == 0) {
        uVar10 = iVar4 + 0xb;
        goto LAB_68143e6c;
      }
      if (*(int *)(iVar6 + -0x7f4a0c1c) == 0) {
        uVar10 = iVar4 + 0xc;
        goto LAB_68143e6c;
      }
      if (*(int *)(iVar6 + -0x7f4a0c18) == 0) {
        uVar10 = iVar4 + 0xd;
        goto LAB_68143e6c;
      }
      if (*(int *)(iVar6 + -0x7f4a0c14) == 0) {
        uVar10 = iVar4 + 0xe;
        goto LAB_68143e6c;
      }
      if (*(int *)(iVar6 + -0x7f4a0c10) == 0) {
        uVar10 = iVar4 + 0xf;
        goto LAB_68143e6c;
      }
      if (*(int *)(iVar6 + -0x7f4a0c0c) == 0) {
        uVar10 = iVar4 + 0x10;
        goto LAB_68143e6c;
      }
      if (*(int *)(iVar6 + -0x7f4a0c08) == 0) {
        uVar10 = iVar4 + 0x11;
        goto LAB_68143e6c;
      }
      if (*(int *)(iVar6 + -0x7f4a0c04) == 0) {
        uVar10 = iVar4 + 0x12;
        goto LAB_68143e6c;
      }
      if (*(int *)(iVar6 + -0x7f4a0c00) == 0) {
        uVar10 = iVar4 + 0x13;
        goto LAB_68143e6c;
      }
      if (*(int *)(iVar6 + -0x7f4a0bfc) == 0) {
        uVar10 = iVar4 + 0x14;
        goto LAB_68143e6c;
      }
      if (*(int *)(iVar6 + -0x7f4a0bf8) == 0) {
        uVar10 = iVar4 + 0x15;
        goto LAB_68143e6c;
      }
      if (*(int *)(iVar6 + -0x7f4a0bf4) == 0) {
        uVar10 = iVar4 + 0x16;
        goto LAB_68143e6c;
      }
      if (*(int *)(iVar6 + -0x7f4a0bf0) == 0) {
        uVar10 = iVar4 + 0x17;
        goto LAB_68143e6c;
      }
      if (*(int *)(iVar6 + -0x7f4a0bec) == 0) {
        uVar10 = iVar4 + 0x18;
        goto LAB_68143e6c;
      }
      if (*(int *)(iVar6 + -0x7f4a0be8) == 0) {
        uVar10 = iVar4 + 0x19;
        goto LAB_68143e6c;
      }
      if (*(int *)(iVar6 + -0x7f4a0be4) == 0) {
        uVar10 = iVar4 + 0x1a;
        goto LAB_68143e6c;
      }
      if (*(int *)(iVar6 + -0x7f4a0be0) == 0) {
        uVar10 = iVar4 + 0x1b;
        goto LAB_68143e6c;
      }
      if (*(int *)(iVar6 + -0x7f4a0bdc) == 0) {
        uVar10 = iVar4 + 0x1c;
        goto LAB_68143e6c;
      }
      if (*(int *)(iVar6 + -0x7f4a0bd8) == 0) {
        uVar10 = iVar4 + 0x1d;
        goto LAB_68143e6c;
      }
      if (*(int *)(iVar6 + -0x7f4a0bd4) == 0) {
        uVar10 = iVar4 + 0x1e;
        goto LAB_68143e6c;
      }
      if (*(int *)(iVar6 + -0x7f4a0bd0) == 0) {
        uVar10 = iVar4 + 0x1f;
        goto LAB_68143e6c;
      }
      if (*(int *)(iVar6 + -0x7f4a0bcc) == 0) {
        uVar10 = iVar4 + 0x20;
        goto LAB_68143e6c;
      }
      if (*(int *)(iVar6 + -0x7f4a0bc8) == 0) {
        uVar10 = iVar4 + 0x21;
        goto LAB_68143e6c;
      }
      iVar4 = iVar4 + 0x21;
    } while (iVar4 != 0x3ff);
    if ((uVar5 < 0x401) && (*(int *)(uVar5 * 4 + -0x7f4a0c4c) != 0)) {
      uVar10 = FUN_6809adb6();
      if (0x7fffffff < uVar10) {
        uVar10 = 0;
        do {
          iVar4 = FUN_6809adb6(*(undefined4 *)(uVar5 * 4 + -0x7f4a0c4c));
          thunk_EXT_FUN_0000408c(1);
          if (3 < uVar10) break;
          uVar10 = uVar10 + 1;
        } while (iVar4 < 0);
      }
LAB_68143f08:
      *(undefined4 *)(uVar5 * 4 + -0x7f4a0c4c) = 0;
      *(undefined1 *)(uVar5 + 0x80b603b4) = 0;
      _DAT_80b607b4 = _DAT_80b607b4 + -1;
      return -1;
    }
  }
  return -1;
  while( true ) {
    iVar6 = FUN_67fe3328(0x80b5f3b4,uVar5,0x80d09280,0x10000);
    if (iVar6 < 1) {
      iVar4 = 1;
      break;
    }
    if (*(int *)(uVar10 * 4 + -0x7f4a0c4c) == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = FUN_67fd8edc(0x80d09280,1,iVar6);
    }
    iVar4 = -1;
    if (iVar7 == iVar6) {
      iVar4 = 1;
    }
    uVar11 = uVar11 + iVar7;
    if (iVar6 < 0x10000) break;
LAB_68143f68:
    if (iVar4 != 1) break;
  }
LAB_68143f8e:
  if ((uint)((int)uVar11 >> 0x1f) <= param_1 &&
      (uint)(local_12c <= uVar11) <= ((int)uVar11 >> 0x1f) - param_1) {
    iVar4 = -1;
  }
  if ((uVar5 < 0x401) && (*(int *)(uVar5 * 4 + -0x7f4a0c4c) != 0)) {
    uVar11 = FUN_6809adb6();
    if (0x7fffffff < uVar11) {
      uVar11 = 0;
      do {
        iVar6 = FUN_6809adb6(*(undefined4 *)(uVar5 * 4 + -0x7f4a0c4c));
        thunk_EXT_FUN_0000408c(1);
        if (3 < uVar11) break;
        uVar11 = uVar11 + 1;
      } while (iVar6 < 0);
    }
    *(undefined4 *)(uVar5 * 4 + -0x7f4a0c4c) = 0;
    *(undefined1 *)(uVar5 + 0x80b603b4) = 0;
    _DAT_80b607b4 = _DAT_80b607b4 + -1;
  }
  if ((uVar10 < 0x401) && (*(int *)(uVar10 * 4 + -0x7f4a0c4c) != 0)) {
    uVar5 = FUN_6809adb6();
    if (0x7fffffff < uVar5) {
      uVar5 = 0;
      do {
        iVar6 = FUN_6809adb6(*(undefined4 *)(uVar10 * 4 + -0x7f4a0c4c));
        thunk_EXT_FUN_0000408c(1);
        if (3 < uVar5) break;
        uVar5 = uVar5 + 1;
      } while (iVar6 < 0);
    }
    *(undefined4 *)(uVar10 * 4 + -0x7f4a0c4c) = 0;
    *(undefined1 *)(uVar10 + 0x80b603b4) = 0;
    _DAT_80b607b4 = _DAT_80b607b4 + -1;
  }
  if (iVar4 == 1) {
    return 1;
  }
  uVar8 = FUN_67fe71d0(param_2);
  thunk_EXT_FUN_0000e668(0x8023d032,param_2,uVar8);
  return iVar4;
}


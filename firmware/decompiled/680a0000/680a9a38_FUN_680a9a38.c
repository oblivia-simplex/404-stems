// FUN_680a9a38 @ 0x680a9a38 (3598 bytes)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_680a9a38(undefined4 *param_1,int param_2,int param_3)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  char cVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  uint uVar18;
  byte bVar19;
  int iVar20;
  undefined4 uVar21;
  uint unaff_r8;
  undefined4 uVar22;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr6;
  float fVar23;
  float fVar24;
  float fVar25;
  float extraout_s2;
  float fVar26;
  float extraout_s2_00;
  float extraout_s2_01;
  int local_58;
  int local_54;
  undefined1 auStack_48 [8];
  undefined4 local_40;
  uint local_3c;
  
  if (param_1[0x509a] == 0) {
    return 0xffffffff;
  }
  if (param_2 == 5) {
    param_2 = thunk_EXT_FUN_0001675a();
  }
  iVar3 = FUN_68080518();
  if (iVar3 == 0) {
    if ((int)param_1[9] < 1) {
      uVar4 = param_1[0x50ee];
      iVar3 = param_1[0x50ef];
      if ((int)(-(uint)(0x87f < uVar4) - iVar3) < 0 !=
          (SBORROW4(0,iVar3) != SBORROW4(-iVar3,(uint)(0x87f < uVar4)))) {
        uVar4 = 0x800;
      }
      uVar18 = param_1[0x37];
    }
    else {
      uVar4 = 0x800;
      uVar18 = param_1[0x37];
    }
    if ((uVar18 | 2) == 3) {
      iVar3 = *(int *)(param_1[0x509a] + param_2 * 4 + 0x20);
      uVar4 = FUN_680ab948(param_1,iVar3 + 0x80,iVar3 + 0x1080,uVar4,&local_3c);
    }
    else {
      iVar3 = *(int *)(param_1[0x509a] + param_2 * 4 + 0x20);
      uVar4 = FUN_680ad350(param_1,iVar3 + 0x80,iVar3 + 0x1080,uVar4,&local_3c);
    }
    iVar3 = param_1[0x509a];
    piVar1 = (int *)(iVar3 + param_2 * 4 + 0x20);
    iVar9 = *piVar1;
    *(uint *)(iVar9 + 0x2080) = local_3c;
    if (-1 < (int)uVar4) {
      iVar15 = 0;
      if (*(short *)(iVar9 + 0x80) == 0) {
        iVar15 = _DAT_80d3db44 + 1;
      }
      iVar14 = param_1[0x50ee] - uVar4;
      iVar20 = param_1[0x50ef] - (uint)((uint)param_1[0x50ee] < uVar4);
      iVar7 = 0;
      iVar9 = 0;
      if ((int)(-(uint)(iVar14 != 0) - iVar20) < 0 !=
          (SBORROW4(0,iVar20) != SBORROW4(-iVar20,(uint)(iVar14 != 0)))) {
        iVar7 = iVar14;
        iVar9 = iVar20;
      }
      _DAT_80d3db44 = iVar15;
      param_1[0x50ee] = iVar7;
      param_1[0x50ef] = iVar9;
      thunk_EXT_FUN_00016734
                (iVar3,*piVar1,uVar4,iVar20 < (int)(uint)(iVar14 == 0) && (int)param_1[9] < 1);
      return uVar4;
    }
    return 0xffffffff;
  }
  iVar3 = FUN_68080518();
  if (iVar3 != 1) {
    return unaff_r8;
  }
  param_1[3] = 0x3f800000;
  fVar23 = DAT_680a9ea4;
  if ((param_1[0x45] | 2) == 2) {
    if ((*(uint *)(&DAT_202ae1cc + param_1[0x509e] * 0x58) < 0x18) &&
       ((1 << (*(uint *)(&DAT_202ae1cc + param_1[0x509e] * 0x58) & 0xff) & 0xd01000U) != 0)) {
      if (param_1[0x3a] != 0) {
        iVar3 = param_1[0x35];
        fVar23 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
        param_1[0x50] = fVar23;
        if (iVar3 == 0) {
          uVar4 = 0x4000;
          param_1[0x58] = 0x4000;
        }
        else {
          fVar23 = (float)thunk_EXT_FUN_0001ea28(fVar23 / 12.0);
          coprocessor_function(10,0xb,6,in_cr1,in_cr6,in_cr0);
          uVar4 = (int)((fVar23 - extraout_s2) * DAT_680a9ea4) & 0x3fff;
          if (0 < iVar3) {
            uVar4 = uVar4 | (int)fVar23 << 0xe;
          }
          param_1[0x58] = uVar4;
          param_1[0x51] = 0xbf800000;
        }
        fVar23 = DAT_680aa114;
        param_1[0x59] = uVar4;
        fVar25 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
        param_1[0x5091] = fVar25 * fVar23;
        cVar10 = *(char *)((int)param_1 + 0x11);
        goto joined_r0x680a9da0;
      }
      if (param_1[0xc] == 0) {
        fVar23 = (float)VectorSignedToFloat(param_1[0x39],(byte)(in_fpscr >> 0x16) & 3);
        param_1[3] = fVar23 / DAT_680aa668;
        fVar24 = (float)thunk_EXT_FUN_0001ce68();
        fVar23 = DAT_680aa66c;
        fVar26 = fVar24 * DAT_680aa66c;
        fVar25 = (float)param_1[0x50];
        uVar4 = in_fpscr & 0xfffffff | (uint)(fVar25 == 0.0) << 0x1e;
        param_1[3] = fVar24;
        param_1[0x5091] = fVar24;
        bVar19 = (byte)(uVar4 >> 0x18);
        param_1[0x59] = (int)fVar26;
        goto joined_r0x680aa4c6;
      }
      uVar22 = FUN_6800d890(param_1[0x509d]);
      fVar25 = (float)VectorSignedToFloat(param_1[0xd],(byte)(in_fpscr >> 0x16) & 3);
      fVar23 = (float)VectorSignedToFloat(uVar22,(byte)(in_fpscr >> 0x16) & 3);
      param_1[3] = fVar23 / fVar25;
      fVar24 = (float)thunk_EXT_FUN_0001ce68();
      fVar23 = DAT_680a9ea4;
      fVar25 = (float)param_1[0x50];
      fVar26 = fVar24 * DAT_680a9ea4;
      uVar4 = in_fpscr & 0xfffffff | (uint)(fVar25 == 0.0) << 0x1e;
      param_1[3] = fVar24;
      param_1[0x5091] = fVar24;
      param_1[0x59] = (int)fVar26;
      if ((byte)(uVar4 >> 0x1e) == 0) goto LAB_680aa4ca;
LAB_680a9d3a:
      uVar18 = 0x4000;
    }
    else {
      if (param_1[0xc] == 0) {
        fVar23 = (float)VectorSignedToFloat(param_1[0x39],(byte)(in_fpscr >> 0x16) & 3);
        iVar9 = param_1[0x3a];
        param_1[3] = fVar23 / DAT_680aa880;
        fVar25 = (float)thunk_EXT_FUN_0001ce68();
        fVar23 = DAT_680aa878;
        fVar24 = fVar25 * DAT_680aa878;
        param_1[3] = fVar25;
        param_1[0x5091] = fVar25;
        iVar3 = (int)fVar24;
        param_1[0x59] = iVar3;
      }
      else {
        uVar22 = FUN_6800d890(param_1[0x509d]);
        fVar25 = (float)VectorSignedToFloat(param_1[0xd],(byte)(in_fpscr >> 0x16) & 3);
        fVar23 = (float)VectorSignedToFloat(uVar22,(byte)(in_fpscr >> 0x16) & 3);
        param_1[3] = fVar23 / fVar25;
        fVar25 = (float)thunk_EXT_FUN_0001ce68();
        fVar23 = DAT_680a9ea4;
        iVar9 = param_1[0x3a];
        fVar24 = fVar25 * DAT_680a9ea4;
        param_1[3] = fVar25;
        param_1[0x5091] = fVar25;
        iVar3 = (int)fVar24;
        param_1[0x59] = iVar3;
      }
      if (iVar9 != 0) goto LAB_680a9d90;
      fVar25 = (float)param_1[0x50];
      uVar4 = in_fpscr & 0xfffffff | (uint)(fVar25 == 0.0) << 0x1e;
      bVar19 = (byte)(uVar4 >> 0x18);
joined_r0x680aa4c6:
      if (bVar19 >> 6 != 0) goto LAB_680a9d3a;
LAB_680aa4ca:
      fVar24 = (float)thunk_EXT_FUN_0001ea28(fVar25 / 12.0);
      coprocessor_function(10,0xb,6,in_cr1,in_cr6,in_cr0);
      uVar18 = uVar4 & 0xfffffff | (uint)(fVar25 < 0.0) << 0x1f | (uint)(fVar25 == 0.0) << 0x1e;
      uVar4 = uVar18 | (uint)NAN(fVar25) << 0x1c;
      bVar19 = (byte)(uVar18 >> 0x18);
      uVar18 = (int)((fVar24 - extraout_s2_00) * fVar23) & 0x3fff;
      if (!(bool)(bVar19 >> 6 & 1) && bVar19 >> 7 == ((byte)(uVar4 >> 0x1c) & 1)) {
        uVar18 = uVar18 | (int)fVar24 << 0xe;
      }
    }
    fVar25 = DAT_680aa87c;
    fVar24 = (float)VectorSignedToFloat(param_1[0x36],(byte)(uVar4 >> 0x16) & 3);
    fVar26 = (float)VectorSignedToFloat(param_1[0x35],(byte)(uVar4 >> 0x16) & 3);
    param_1[0x58] = uVar18;
    param_1[0x51] = 0xbf800000;
    fVar26 = fVar24 / fVar25 + fVar26;
    param_1[0x50] = fVar26;
    in_fpscr = uVar4 & 0xfffffff | (uint)(fVar26 == 0.0) << 0x1e;
    if ((byte)(in_fpscr >> 0x1e) == 0) {
      fVar25 = (float)thunk_EXT_FUN_0001ea28(fVar26 / 12.0);
      coprocessor_function(10,0xb,6,in_cr1,in_cr6,in_cr0);
      uVar4 = in_fpscr & 0xfffffff | (uint)(fVar26 < 0.0) << 0x1f | (uint)(fVar26 == 0.0) << 0x1e;
      in_fpscr = uVar4 | (uint)NAN(fVar26) << 0x1c;
      bVar19 = (byte)(uVar4 >> 0x18);
      uVar4 = (int)((fVar25 - extraout_s2_01) * fVar23) & 0x3fff;
      if (!(bool)(bVar19 >> 6 & 1) && bVar19 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        uVar4 = uVar4 | (int)fVar25 << 0xe;
      }
      param_1[0x51] = 0xbf800000;
      param_1[0x58] = uVar4;
      cVar10 = *(char *)((int)param_1 + 0x11);
      goto joined_r0x680a9da0;
    }
  }
  else {
    puVar11 = (undefined4 *)&DAT_82e01014;
    if (param_1[0x41] == 0) {
      puVar11 = param_1 + 0x42;
    }
    fVar25 = (float)VectorSignedToFloat(*puVar11,(byte)(in_fpscr >> 0x16) & 3);
    fVar24 = (float)VectorSignedToFloat(param_1[0xd],(byte)(in_fpscr >> 0x16) & 3);
    fVar26 = (float)VectorSignedToFloat(param_1[0x43],(byte)(in_fpscr >> 0x16) & 3);
    fVar25 = fVar25 / fVar24 + fVar26 / DAT_680a9ffc;
    coprocessor_function2(10,8,0,in_cr0,in_cr0,in_cr1);
    coprocessor_function2(10,8,2,in_cr0,in_cr0,in_cr1);
    param_1[3] = fVar25;
    param_1[0x5091] = fVar25;
    iVar3 = (int)(fVar25 * fVar23);
    param_1[0x59] = iVar3;
    if (param_1[0x44] == 1) {
LAB_680a9d90:
      param_1[0x51] = fVar25;
      param_1[0x58] = iVar3;
      cVar10 = *(char *)((int)param_1 + 0x11);
      goto joined_r0x680a9da0;
    }
    in_fpscr = in_fpscr & 0xfffffff | (uint)((float)param_1[0x50] == 0.0) << 0x1e;
    if ((byte)(in_fpscr >> 0x1e) == 0) {
      thunk_EXT_FUN_0001ea28((float)param_1[0x50] / 12.0);
    }
    param_1[0x50] = 0;
    param_1[0x51] = 0xbf800000;
  }
  param_1[0x58] = 0x4000;
  cVar10 = *(char *)((int)param_1 + 0x11);
joined_r0x680a9da0:
  if (cVar10 != '\0') {
    thunk_EXT_FUN_00014338(param_1[3],param_1 + 0x50);
    *(undefined1 *)((int)param_1 + 0x11) = 0;
  }
  uVar4 = param_1[0x65];
  if (uVar4 < (uint)param_1[0x6e]) {
    uVar4 = uVar4 + 0x2800;
  }
  puVar11 = param_1 + 0x50;
  if (param_3 == 0) {
    local_58 = 0x20253500;
    local_54 = 0x20251500;
    uVar22 = 0x20250500;
    uVar21 = 0x2024f500;
    uVar17 = 0x2024e500;
    uVar16 = 0x2024d500;
    cVar10 = *(char *)(param_1 + 0x5098);
  }
  else {
    local_58 = 0x2024b500;
    uVar22 = 0x20248500;
    uVar21 = 0x20247500;
    uVar17 = 0x20246500;
    uVar16 = 0x20245500;
    local_54 = 0x20249500;
    cVar10 = *(char *)(param_1 + 0x5098);
  }
  if (cVar10 == '\a') {
    if (param_1[7] == 2) {
      iVar3 = thunk_EXT_FUN_000140c4(puVar11,uVar16,uVar17,0x800,&local_40);
      iVar9 = *(int *)(param_1[0x509a] + param_2 * 4 + 0x20);
      thunk_EXT_FUN_00014310(iVar9 + 0x80,iVar9 + 0x1080,uVar16,uVar17,iVar3,0x800);
    }
    else {
      iVar3 = thunk_EXT_FUN_0001409a(puVar11,uVar16,0x800,&local_40);
      thunk_EXT_FUN_00014330
                (*(int *)(param_1[0x509a] + param_2 * 4 + 0x20) + 0x80,uVar16,iVar3,0x800);
    }
    fVar23 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    uVar4 = (uint)((float)param_1[3] * fVar23);
    iVar15 = param_1[0x50ee] - uVar4;
    iVar9 = (param_1[0x50ef] - ((int)uVar4 >> 0x1f)) - (uint)((uint)param_1[0x50ee] < uVar4);
    iVar7 = param_1[0x509a];
    if ((int)(-(uint)(iVar15 != 0) - iVar9) < 0 ==
        (SBORROW4(0,iVar9) != SBORROW4(-iVar9,(uint)(iVar15 != 0)))) {
      iVar15 = 0;
      iVar9 = 0;
    }
    param_1[0x50ee] = iVar15;
    param_1[0x50ef] = iVar9;
    if (iVar3 < 1) {
      thunk_EXT_FUN_00016734(iVar7,*(undefined4 *)(iVar7 + param_2 * 4 + 0x20),0,1);
      return 0;
    }
    if (iVar7 != 0) {
      iVar9 = *(int *)(iVar7 + param_2 * 4 + 0x20);
      *(undefined4 *)(iVar9 + 0x2080) = local_40;
      uVar4 = param_1[0x65];
      if (uVar4 < (uint)param_1[0x6e]) {
        uVar4 = uVar4 + 0x2800;
      }
      if ((iVar3 == 0x800) && (9 < (int)(uVar4 - param_1[0x6e]))) {
        thunk_EXT_FUN_00016734(iVar7,iVar9,0x800,0);
        return 0x800;
      }
      if (*(char *)(param_1[0x5090] + 0x48) != '\0') {
        if (iVar3 < 0x40) {
          iVar7 = iVar9 + 0x80;
          iVar9 = iVar9 + 0x1080;
          iVar15 = iVar3;
        }
        else {
          iVar7 = iVar9 + iVar3 * 2;
          iVar9 = iVar7 + 0x1000;
          iVar15 = 0x40;
        }
        FUN_681435f8(param_1 + 0x10,iVar7,iVar9,iVar15);
      }
      thunk_EXT_FUN_00016734
                (param_1[0x509a],*(undefined4 *)(param_1[0x509a] + param_2 * 4 + 0x20),iVar3,1);
      return 0;
    }
  }
  else {
    uVar18 = 0x28;
    if ((param_1[0x4a] & 6) == 4) {
      uVar18 = 0x3c;
    }
    if (((uVar4 - param_1[0x6e]) * 100) / 0x2800 < uVar18) {
      puVar5 = param_1 + 0x287d;
      puVar6 = param_1 + 0x78;
      while (cVar10 != '\a' && cVar10 != -1) {
        if ((param_1[0x37] | 2) == 3) {
          iVar3 = FUN_680ab948(param_1,uVar21,uVar22,0x800,&local_3c);
        }
        else {
          iVar3 = FUN_680ad350(param_1,uVar21,uVar22,0x800,&local_3c);
        }
        iVar9 = (**(code **)*param_1)(param_1,0x200);
        uVar4 = local_3c - iVar9 & ~((int)(local_3c - iVar9) >> 0x1f);
        param_1[0xa1fb] = uVar4;
        local_3c = uVar4;
        if (iVar3 != 0x800) {
          if (iVar3 + 2U < 2) {
            return 0xffffffff;
          }
          if (iVar3 == 0) {
            thunk_EXT_FUN_0000f89e(local_54,0x2000);
            thunk_EXT_FUN_0000f89e(local_58,0x2000);
            uVar8 = param_1[0x65];
            uVar18 = param_1[0x6e];
            uVar12 = uVar8 + 0x800;
            if (param_1[7] == 2) {
              if (uVar12 < 0x2800) {
                if ((uVar12 < uVar18) || (uVar18 <= uVar8)) {
                  thunk_EXT_FUN_0000f75c(param_1 + uVar8 + 0x78,local_54,0x2000);
                  param_1[((uint)param_1[0x65] >> 0xb) + 0x60] = uVar4;
                  iVar3 = param_1[0x65] + 0x800;
                  goto LAB_680aa78e;
                }
              }
              else if ((uVar8 - 0x2000 < uVar18) && (uVar18 <= uVar8)) {
                thunk_EXT_FUN_0000f75c(param_1 + uVar8 + 0x78,local_54,uVar8 * -4 + 0xa000);
                uVar18 = param_1[0x65];
                thunk_EXT_FUN_0000f75c(puVar6,local_54 + (0x2800 - uVar18) * 4,uVar18 * 4 + -0x8000)
                ;
                param_1[(uVar18 >> 0xb) + 0x60] = uVar4;
                iVar3 = param_1[0x65] + -0x2000;
LAB_680aa78e:
                param_1[0x65] = iVar3;
              }
              uVar8 = *puVar5;
              uVar18 = param_1[0x2886];
              if (uVar8 + 0x800 < 0x2800) {
                if ((uVar8 + 0x800 < uVar18) || (uVar18 <= uVar8)) {
                  thunk_EXT_FUN_0000f75c(param_1 + uVar8 + 0x2890,local_58,0x2000);
                  param_1[(*puVar5 >> 0xb) + 0x2878] = uVar4;
                  *puVar5 = *puVar5 + 0x800;
                }
              }
              else if ((uVar8 - 0x2000 < uVar18) && (uVar18 <= uVar8)) {
                thunk_EXT_FUN_0000f75c(param_1 + uVar8 + 0x2890,local_58,uVar8 * -4 + 0xa000);
                uVar18 = *puVar5;
                thunk_EXT_FUN_0000f75c
                          (param_1 + 0x2890,local_58 + (0x2800 - uVar18) * 4,uVar18 * 4 + -0x8000);
                param_1[(uVar18 >> 0xb) + 0x2878] = uVar4;
                *puVar5 = *puVar5 - 0x2000;
              }
            }
            else {
              if (uVar12 < 0x2800) {
                if ((uVar18 <= uVar12) && (uVar8 < uVar18)) break;
                thunk_EXT_FUN_0000f75c(param_1 + uVar8 + 0x78,local_54,0x2000);
                param_1[((uint)param_1[0x65] >> 0xb) + 0x60] = uVar4;
                iVar3 = param_1[0x65] + 0x800;
              }
              else {
                if ((uVar18 <= uVar8 - 0x2000) || (uVar8 < uVar18)) break;
                thunk_EXT_FUN_0000f75c(param_1 + uVar8 + 0x78,local_54,uVar8 * -4 + 0xa000);
                uVar18 = param_1[0x65];
                thunk_EXT_FUN_0000f75c(puVar6,local_54 + (0x2800 - uVar18) * 4,uVar18 * 4 + -0x8000)
                ;
                param_1[(uVar18 >> 0xb) + 0x60] = uVar4;
                iVar3 = param_1[0x65] + -0x2000;
              }
              param_1[0x65] = iVar3;
            }
            break;
          }
          thunk_EXT_FUN_0000f89e(local_54,0x2000);
          thunk_EXT_FUN_0000f89e(local_58,0x2000);
        }
        if ((DAT_80592246 != '\0') && (*(char *)((int)param_1 + 0xca) != '\0')) {
          thunk_EXT_FUN_00003ffa(auStack_48);
          _DAT_805968a8 = _DAT_805968a8 + 1;
        }
        if (param_1[7] == 2) {
          thunk_EXT_FUN_00014108(local_54,local_58,uVar21,uVar22,iVar3);
          uVar4 = local_3c;
          uVar12 = param_1[0x65];
          uVar13 = uVar12 + iVar3;
          uVar8 = param_1[0x6e];
          if (uVar13 < 0x2800) {
            if ((uVar13 < uVar8) || (uVar8 <= uVar12)) {
              thunk_EXT_FUN_0000f75c(param_1 + uVar12 + 0x78,local_54,iVar3 << 2);
              param_1[((uint)param_1[0x65] >> 0xb) + 0x60] = uVar4;
              iVar9 = param_1[0x65] + iVar3;
              goto LAB_680aa1cc;
            }
          }
          else if ((uVar13 - 0x2800 < uVar8) && (uVar8 <= uVar12)) {
            thunk_EXT_FUN_0000f75c(param_1 + uVar12 + 0x78,local_54,uVar12 * -4 + 0xa000);
            uVar8 = param_1[0x65];
            iVar9 = 0x2800 - uVar8;
            thunk_EXT_FUN_0000f75c(puVar6,local_54 + iVar9 * 4,(iVar3 - iVar9) * 4);
            param_1[(uVar8 >> 0xb) + 0x60] = uVar4;
            iVar9 = param_1[0x65] + iVar3 + -0x2800;
LAB_680aa1cc:
            param_1[0x65] = iVar9;
          }
          uVar12 = *puVar5;
          uVar8 = param_1[0x2886];
          uVar13 = uVar12 + iVar3;
          if (uVar13 < 0x2800) {
            if ((uVar13 < uVar8) || (uVar8 <= uVar12)) {
              thunk_EXT_FUN_0000f75c(param_1 + uVar12 + 0x2890,local_58,iVar3 << 2);
              param_1[(*puVar5 >> 0xb) + 0x2878] = uVar4;
              *puVar5 = *puVar5 + iVar3;
            }
          }
          else if ((uVar13 - 0x2800 < uVar8) && (uVar8 <= uVar12)) {
            thunk_EXT_FUN_0000f75c(param_1 + uVar12 + 0x2890,local_58,uVar12 * -4 + 0xa000);
            uVar8 = *puVar5;
            iVar9 = 0x2800 - uVar8;
            thunk_EXT_FUN_0000f75c(param_1 + 0x2890,local_58 + iVar9 * 4,(iVar3 - iVar9) * 4);
            param_1[(uVar8 >> 0xb) + 0x2878] = uVar4;
            *puVar5 = (*puVar5 + iVar3) - 0x2800;
          }
        }
        else {
          thunk_EXT_FUN_00014238(local_54,uVar21,iVar3);
          uVar4 = local_3c;
          uVar12 = param_1[0x65];
          uVar13 = uVar12 + iVar3;
          uVar8 = param_1[0x6e];
          if (uVar13 < 0x2800) {
            if ((uVar13 < uVar8) || (uVar8 <= uVar12)) {
              thunk_EXT_FUN_0000f75c(param_1 + uVar12 + 0x78,local_54,iVar3 << 2);
              param_1[((uint)param_1[0x65] >> 0xb) + 0x60] = uVar4;
              iVar3 = param_1[0x65] + iVar3;
              goto LAB_680aa270;
            }
          }
          else if ((uVar13 - 0x2800 < uVar8) && (uVar8 <= uVar12)) {
            thunk_EXT_FUN_0000f75c(param_1 + uVar12 + 0x78,local_54,uVar12 * -4 + 0xa000);
            uVar8 = param_1[0x65];
            iVar9 = 0x2800 - uVar8;
            thunk_EXT_FUN_0000f75c(puVar6,local_54 + iVar9 * 4,(iVar3 - iVar9) * 4);
            param_1[(uVar8 >> 0xb) + 0x60] = uVar4;
            iVar3 = param_1[0x65] + iVar3 + -0x2800;
LAB_680aa270:
            param_1[0x65] = iVar3;
          }
        }
        uVar4 = param_1[0x65];
        if (uVar4 < (uint)param_1[0x6e]) {
          uVar4 = uVar4 + 0x2800;
        }
        uVar4 = (uVar4 - param_1[0x6e]) * 100;
        if (((param_3 != 0) && (4 < uVar4 >> 0x10)) || (uVar18 <= uVar4 / 0x2800)) break;
        cVar10 = *(char *)(param_1 + 0x5098);
      }
    }
    if ((DAT_80592246 != '\0') && (*(char *)((int)param_1 + 0xca) != '\0')) {
      thunk_EXT_FUN_00003ffa(auStack_48);
      _DAT_805968a8 = _DAT_805968a8 + 1;
    }
    if (param_1[0x509a] != 0) {
      if (param_1[7] == 2) {
        uVar4 = thunk_EXT_FUN_000140c4(puVar11,uVar16,uVar17,0x800,&local_40);
        iVar3 = *(int *)(param_1[0x509a] + param_2 * 4 + 0x20);
        thunk_EXT_FUN_000142e8(iVar3 + 0x80,iVar3 + 0x1080,uVar16,uVar17,uVar4,0x800);
      }
      else {
        uVar4 = thunk_EXT_FUN_0001409a(puVar11,uVar16,0x800,&local_40);
        thunk_EXT_FUN_00014308
                  (*(int *)(param_1[0x509a] + param_2 * 4 + 0x20) + 0x80,uVar16,uVar4,0x800);
      }
      fVar23 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
      uVar18 = (uint)((float)param_1[3] * fVar23);
      iVar9 = param_1[0x50ee] - uVar18;
      iVar3 = (param_1[0x50ef] - ((int)uVar18 >> 0x1f)) - (uint)((uint)param_1[0x50ee] < uVar18);
      if ((int)(-(uint)(iVar9 != 0) - iVar3) < 0 ==
          (SBORROW4(0,iVar3) != SBORROW4(-iVar3,(uint)(iVar9 != 0)))) {
        iVar9 = 0;
        iVar3 = 0;
      }
      param_1[0x50ee] = iVar9;
      param_1[0x50ef] = iVar3;
      if (0 < (int)uVar4) {
        if (uVar4 == 0x800) {
          bVar2 = false;
        }
        else {
          bVar2 = *(char *)(param_1 + 0x5098) == '\a';
        }
        if (param_1[0x509a] != 0) {
          iVar3 = *(int *)(param_1[0x509a] + param_2 * 4 + 0x20);
          *(undefined4 *)(iVar3 + 0x2080) = local_40;
          uVar18 = param_1[0x65];
          if (uVar18 < (uint)param_1[0x6e]) {
            uVar18 = uVar18 + 0x2800;
          }
          bVar19 = bVar2 | (int)(uVar18 - param_1[0x6e]) < 1;
          if ((bVar19 == 1) && (*(char *)(param_1[0x5090] + 0x48) != '\0')) {
            if ((int)uVar4 < 0x40) {
              iVar9 = iVar3 + 0x80;
              iVar3 = iVar3 + 0x1080;
              uVar18 = uVar4;
            }
            else {
              iVar9 = iVar3 + uVar4 * 2;
              iVar3 = iVar9 + 0x1000;
              uVar18 = 0x40;
            }
            FUN_681435f8(param_1 + 0x10,iVar9,iVar3,uVar18);
          }
          if ((DAT_80592246 != '\0') && (*(char *)((int)param_1 + 0xca) != '\0')) {
            thunk_EXT_FUN_00003ffa(auStack_48);
            _DAT_805968a8 = _DAT_805968a8 + 1;
          }
          thunk_EXT_FUN_00016734
                    (param_1[0x509a],*(undefined4 *)(param_1[0x509a] + param_2 * 4 + 0x20),uVar4,
                     bVar19);
          if (bVar19 == 0) {
            return uVar4;
          }
          return 0;
        }
      }
    }
  }
  return 0xffffffff;
}


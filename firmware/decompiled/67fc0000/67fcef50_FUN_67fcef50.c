// FUN_67fcef50 @ 0x67fcef50 (824 bytes)

/* WARNING: Removing unreachable block (ram,0x67fcf0fe) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fcef50(void)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  undefined1 uStack_130;
  char cStack_12f;
  undefined4 uStack_30;
  uint uStack_2c;
  
  iVar1 = _DAT_80591fdc;
  FUN_68085780(_DAT_80591fdc);
  iVar4 = FUN_68086438();
  if (0 < iVar4) {
    do {
      iVar5 = FUN_680869e0(iVar4,&uStack_130);
      if (iVar5 < 1) break;
    } while (cStack_12f == -0x80);
    FUN_680864b8(iVar4);
    if (0 < iVar5) {
      thunk_EXT_FUN_0000f89e(&uStack_130,0xff);
      iVar4 = FUN_68083d68(iVar1,&uStack_130);
      if (iVar4 != 0) {
        FUN_68085780(iVar1);
        iVar4 = FUN_68086438();
        if (-1 < iVar4) {
          iVar5 = thunk_FUN_67fd5d78(&uStack_130);
          if (iVar5 == 1) {
            thunk_FUN_680a4798(&uStack_130);
          }
          iVar5 = FUN_68060560(&uStack_130);
          if (iVar5 < 0) {
            FUN_680864b8(iVar4);
            _DAT_80591fe4 = 0;
            return;
          }
          uVar6 = FUN_68069e18(iVar4,0xb);
          iVar7 = FUN_680a8728(uVar6 << 3);
          FUN_68086080(iVar4);
          iVar12 = *(int *)(_DAT_80591f60 + 0x38);
          iVar14 = *(int *)(_DAT_80591f60 + 0x3c);
          FUN_68087820((int)(short)iVar1,1,0);
          iVar8 = FUN_6809f938();
          iVar15 = 0;
          iVar12 = iVar8 * 0x1e0 * iVar12;
          iVar14 = iVar14 * iVar8 * 0x1e0;
          iVar8 = 0;
          do {
            iVar9 = FUN_680869e0(iVar4,&uStack_30);
            uVar2 = uStack_30;
joined_r0x67fcf048:
            uStack_30 = uVar2;
            if (iVar9 < 1) {
              FUN_680864b8(iVar4);
              if (iVar8 < 1) {
                FUN_680a8768(iVar7);
              }
              else {
                iVar4 = thunk_FUN_680a3478(iVar5,iVar7,iVar8 << 3);
                FUN_680a8768(iVar7);
                if (iVar4 != iVar8 * 8) goto LAB_67fcf268;
              }
              uStack_2c = 0;
              uStack_30 = 0x8c00;
              iVar4 = thunk_FUN_680a3478(iVar5,&uStack_30,8);
              if (iVar4 != 8) goto LAB_67fcf268;
              FUN_68060540((int)(short)iVar1,0x80591fec);
              sVar3 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),2,0);
              FUN_68069320(0x15,(int)sVar3,0);
              FUN_68069320(0x13,(int)*(short *)(_DAT_80591f60 + 0x38),0);
              FUN_68069320(0x14,(int)*(short *)(_DAT_80591f60 + 0x3c),0);
              FUN_68060458(0x80591fec,1,*(undefined4 *)(_DAT_80591f60 + 0x38),
                           *(undefined4 *)(_DAT_80591f60 + 0x3c));
              DAT_80591ff3 = 1;
              DAT_80591ff0 = FUN_68094710(0x19,0);
              iVar4 = thunk_FUN_680a3478(iVar5,0x80591fec,8);
              thunk_FUN_680a4698(iVar5);
              if (iVar4 != 8) goto LAB_67fcf26e;
              FUN_68069f90(iVar1);
              if (iVar1 == *(short *)(_DAT_80591f60 + 2)) {
                uVar13 = 1;
                FUN_68087ae8(1);
              }
              else {
                uVar13 = 1;
              }
              goto LAB_67fcf276;
            }
            uStack_30._1_1_ = (byte)(uVar2 >> 8);
            uVar11 = (uint)uStack_30._1_1_;
            if (uVar11 == 0x8c) {
LAB_67fcf04c:
              iVar9 = FUN_680869e0(iVar4,&uStack_30);
              uVar2 = uStack_30;
              goto joined_r0x67fcf048;
            }
            if (uVar11 == 0x80) {
              uStack_30._0_1_ = (char)uVar2;
              if ((char)uStack_30 != '\0') goto LAB_67fcf0d8;
              goto LAB_67fcf04c;
            }
            uStack_30._2_1_ = (byte)(uVar2 >> 0x10);
            if ((char)uStack_30._1_1_ < '\0') {
              if (((iVar14 <= iVar15) || (iVar15 < iVar12)) || (uVar11 != 0x8d)) goto LAB_67fcf0d8;
              iVar9 = (uStack_2c >> 8 & 0xff) + (uStack_30._2_1_ & 0xf) * 0x50 + -0x30;
            }
            else {
              if ((iVar15 < iVar12) || (iVar14 <= iVar15)) goto LAB_67fcf0d8;
              iVar9 = uVar11 + (uStack_30._2_1_ & 0xf) * 0x50 + -0x2f;
              if (uVar11 == 0x2e) {
                iVar9 = 0xa0;
              }
            }
            iVar9 = FUN_67fd5328(iVar9);
            uVar2 = uStack_30;
            if (iVar9 != 0) {
              uStack_30 = (uint)CONCAT21(0x80,(char)uStack_30);
              uVar2 = uStack_30;
            }
LAB_67fcf0d8:
            uStack_30 = uVar2;
            iVar9 = iVar8 + 1;
            *(uint *)(iVar7 + iVar8 * 8) = uStack_30;
            *(uint *)(iVar7 + iVar8 * 8 + 4) = uStack_2c;
            if (iVar9 < (int)(uVar6 & 0x1fffffff)) {
              iVar15 = iVar15 + (uStack_30 & 0xff);
              iVar8 = iVar9;
            }
            else if (iVar8 < 0) {
              iVar8 = 0;
              iVar15 = iVar15 + (uStack_30 & 0xff);
            }
            else {
              iVar10 = thunk_FUN_680a3478(iVar5,iVar7,iVar9 * 8);
              iVar8 = 0;
              iVar15 = iVar15 + (uStack_30 & 0xff);
              if (iVar10 + iVar9 * -8 != 0) {
                FUN_680864b8(iVar4);
                FUN_680a8768(iVar7);
LAB_67fcf268:
                thunk_FUN_680a4698(iVar5);
LAB_67fcf26e:
                thunk_FUN_680a4798(&uStack_130);
                uVar13 = 0;
LAB_67fcf276:
                FUN_68060470();
                FUN_67fde0d0(iVar1,0);
                _DAT_80591fe4 = uVar13;
                return;
              }
            }
          } while( true );
        }
      }
      _DAT_80591fe4 = 0;
      return;
    }
  }
  _DAT_80591fe4 = 1;
  return;
}


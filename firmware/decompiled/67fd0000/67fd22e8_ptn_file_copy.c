// ptn_file_copy @ 0x67fd22e8 (752 bytes)
// Reads PTN 8-byte records skipping filler (byte1 0x80) and end (0x8c) records, then rewrites them; pattern copy/convert helper

/* WARNING: Removing unreachable block (ram,0x67fd2446) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Reads PTN 8-byte records skipping filler (byte1 0x80) and end (0x8c) records, then rewrites them;
   pattern copy/convert helper */

undefined4 ptn_file_copy(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 uStack_130;
  char cStack_12f;
  undefined4 uStack_30;
  undefined1 auStack_2c [8];
  
  FUN_68085780();
  iVar2 = FUN_68086438();
  if (0 < iVar2) {
    do {
      iVar3 = FUN_680869e0(iVar2,&uStack_130);
      if (iVar3 < 1) break;
    } while (cStack_12f == -0x80);
    FUN_680864b8(iVar2);
    if (0 < iVar3) {
      thunk_EXT_FUN_0000f89e(&uStack_130,0xff);
      iVar2 = FUN_68083d68(param_1,&uStack_130);
      if (iVar2 != 0) {
        FUN_68085780(param_1);
        iVar2 = FUN_68086438();
        if (-1 < iVar2) {
          iVar3 = thunk_FUN_67fd5d78(&uStack_130);
          if (iVar3 == 1) {
            thunk_FUN_680a4798(&uStack_130);
          }
          iVar3 = FUN_68060560(&uStack_130);
          if (iVar3 < 0) {
            FUN_680864b8(iVar2);
            return 0;
          }
          uVar4 = FUN_68069e18(iVar2,0xb);
          iVar5 = FUN_680a8728(uVar4 << 3);
          FUN_68086080(iVar2);
          iVar9 = *(int *)(_DAT_80591f60 + 0x38);
          iVar10 = *(int *)(_DAT_80591f60 + 0x3c);
          FUN_68087820((int)(short)param_1,1,0);
          iVar6 = FUN_6809f938();
          iVar11 = 0;
          iVar12 = 0;
LAB_67fd23ca:
          iVar7 = FUN_680869e0(iVar2,&uStack_30);
          if (0 < iVar7) {
            do {
              if (uStack_30._1_1_ == -0x80) {
                if ((char)uStack_30 != '\0') goto LAB_67fd2422;
              }
              else if (uStack_30._1_1_ != -0x74) goto code_r0x67fd23f6;
              iVar7 = FUN_680869e0(iVar2,&uStack_30);
              if (iVar7 < 1) break;
            } while( true );
          }
          FUN_680864b8(iVar2);
          if (iVar12 < 1) {
            FUN_680a8768(iVar5);
          }
          else {
            iVar2 = thunk_FUN_680a3478(iVar3,iVar5,iVar12 << 3);
            FUN_680a8768(iVar5);
            if (iVar2 != iVar12 * 8) goto LAB_67fd25b8;
          }
          auStack_2c._0_4_ = 0;
          uStack_30 = 0x8c00;
          iVar2 = thunk_FUN_680a3478(iVar3,&uStack_30,8);
          if (iVar2 != 8) goto LAB_67fd25b8;
          FUN_68060540((int)(short)param_1,0x80591fec);
          sVar1 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),2,0);
          FUN_68069320(0x15,(int)sVar1,0);
          FUN_68069320(0x13,(int)*(short *)(_DAT_80591f60 + 0x38),0);
          FUN_68069320(0x14,(int)*(short *)(_DAT_80591f60 + 0x3c),0);
          FUN_68060458(0x80591fec,1,*(undefined4 *)(_DAT_80591f60 + 0x38),
                       *(undefined4 *)(_DAT_80591f60 + 0x3c));
          DAT_80591ff3 = 1;
          DAT_80591ff0 = FUN_68094710(0x19,0);
          iVar2 = thunk_FUN_680a3478(iVar3,0x80591fec,8);
          thunk_FUN_680a4698(iVar3);
          if (iVar2 == 8) {
            FUN_68069f90(param_1);
            if (*(short *)(_DAT_80591f60 + 2) != param_1) {
              FUN_68060470();
              return 1;
            }
            FUN_68087ae8(1);
            FUN_68060470();
            return 1;
          }
          goto LAB_67fd25be;
        }
      }
      return 0;
    }
  }
  return 1;
code_r0x67fd23f6:
  if ((((uStack_30._1_1_ == -0x72) && ((auStack_2c[1] & 0xfe) != 0x54)) &&
      (iVar6 * 0x1e0 * iVar9 <= iVar11)) && (iVar11 < iVar10 * iVar6 * 0x1e0)) {
    uStack_30 = (uint)CONCAT21(0x80,(char)uStack_30);
    auStack_2c._1_2_ = 0;
  }
LAB_67fd2422:
  iVar7 = iVar12 + 1;
  *(uint *)(iVar5 + iVar12 * 8) = uStack_30;
  *(undefined4 *)(iVar5 + iVar12 * 8 + 4) = auStack_2c._0_4_;
  if (iVar7 < (int)(uVar4 & 0x1fffffff)) {
    iVar11 = iVar11 + (uStack_30 & 0xff);
    iVar12 = iVar7;
  }
  else if (iVar12 < 0) {
    iVar12 = 0;
    iVar11 = iVar11 + (uStack_30 & 0xff);
  }
  else {
    iVar8 = thunk_FUN_680a3478(iVar3,iVar5,iVar7 * 8);
    iVar12 = 0;
    iVar11 = iVar11 + (uStack_30 & 0xff);
    if (iVar8 + iVar7 * -8 != 0) {
      FUN_680864b8(iVar2);
      FUN_680a8768(iVar5);
LAB_67fd25b8:
      thunk_FUN_680a4698(iVar3);
LAB_67fd25be:
      thunk_FUN_680a4798(&uStack_130);
      FUN_68060470();
      return 0;
    }
  }
  goto LAB_67fd23ca;
}


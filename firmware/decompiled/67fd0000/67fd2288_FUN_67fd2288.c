// FUN_67fd2288 @ 0x67fd2288 (88 bytes)

/* WARNING: Removing unreachable block (ram,0x67fd1dc2) */
/* WARNING: Removing unreachable block (ram,0x67fd1d8a) */
/* WARNING: Removing unreachable block (ram,0x67fd1dd6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fd2288(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 uStack_130;
  char cStack_12f;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_68085780();
  iVar7 = FUN_68086438();
  if (iVar7 < 0) {
    return 0;
  }
  iVar8 = FUN_67fd3608(iVar7,param_2 * 0x780);
  FUN_680864b8(iVar7);
  if (iVar8 == -1) {
    return -1;
  }
  FUN_68086e90(0,param_2,0);
  FUN_680676e0();
  uVar2 = FUN_67fd36d0();
  FUN_68085780(param_1);
  iVar7 = FUN_68086438();
  if (0 < iVar7) {
    do {
      iVar8 = FUN_680869e0(iVar7,&uStack_130);
      if (iVar8 < 1) break;
    } while (cStack_12f == -0x80);
    FUN_680864b8(iVar7);
    if (0 < iVar8) {
      thunk_EXT_FUN_0000f89e(&uStack_130,0xff);
      iVar7 = FUN_68083d68(param_1,&uStack_130);
      if (iVar7 == 0) {
        return 0;
      }
      FUN_68085780(param_1);
      iVar7 = FUN_68086438();
      if (-1 < iVar7) {
        iVar8 = thunk_FUN_67fd5d78(&uStack_130);
        if (iVar8 == 1) {
          thunk_FUN_680a4798(&uStack_130);
        }
        FUN_6809ee28(&uStack_130);
        iVar8 = FUN_68060560(&uStack_130);
        if (iVar8 < 0) {
          FUN_680864b8(iVar7);
          return 0;
        }
        uVar3 = FUN_68069e18(iVar7,0xb);
        if ((int)uVar2 < (int)(uVar3 * 8)) {
          iVar4 = FUN_680a8728(uVar2);
          uVar2 = uVar2 >> 3;
        }
        else {
          iVar4 = FUN_680a8728(uVar3 << 3);
          uVar2 = uVar3 & 0x1fffffff;
        }
        FUN_68086080(iVar7);
        FUN_67fd5148();
        thunk_EXT_FUN_0000f84a(0x833b7e74,0x284,0xff);
        iVar9 = 0;
        iVar6 = 0;
        while (iVar5 = FUN_680869e0(iVar7,&uStack_30), 0 < iVar5) {
          FUN_67fd5158(&uStack_30);
          uVar3 = (uint)uStack_30._1_1_;
          if (uVar3 == 0x80) {
            if ((char)uStack_30 != '\0') goto LAB_67fd1ce4;
LAB_67fd1c46:
            bVar1 = true;
            iVar5 = iVar6;
          }
          else {
            if ((char)uStack_30._1_1_ < '\0') {
              if (uVar3 == 0x8d) {
                iVar5 = (uStack_2c >> 8 & 0xff) + (uStack_30._2_1_ & 0xf) * 0x50;
                if (uStack_2c._2_1_ == '\0') {
                  if (*(char *)(iVar5 + -0x7cc490d0) != '\0') goto LAB_67fd1cda;
                }
                else if (iVar9 <= *(int *)((iVar5 + -0x30) * 4 + -0x7cc4818c)) {
LAB_67fd1cda:
                  *(char *)(iVar5 + -0x7cc490d0) = uStack_2c._2_1_;
                  goto LAB_67fd1ce4;
                }
                if ((char)uStack_30 == '\0') goto LAB_67fd1c46;
                uStack_30 = CONCAT22((short)(uStack_30 >> 0x10),CONCAT11(0x80,(char)uStack_30));
              }
            }
            else {
              iVar5 = uVar3 + (uStack_30._2_1_ & 0xf) * 0x50 + -0x2f;
              if (uVar3 == 0x2e) {
                iVar5 = 0xa0;
              }
              *(uint *)(iVar5 * 4 + -0x7cc4818c) = (uStack_2c >> 0x10) + iVar9;
            }
LAB_67fd1ce4:
            iVar5 = iVar6 + 1;
            iVar9 = iVar9 + (uStack_30 & 0xff);
            *(uint *)(iVar4 + iVar6 * 8) = uStack_30;
            *(uint *)(iVar4 + iVar6 * 8 + 4) = uStack_2c;
            if (iVar5 < (int)uVar2) {
              bVar1 = true;
            }
            else {
              if (iVar6 < 0) {
                bVar1 = true;
              }
              else {
                iVar6 = thunk_FUN_680a3478(iVar8,iVar4,iVar5 * 8);
                bVar1 = iVar6 + iVar5 * -8 == 0;
              }
              iVar5 = 0;
            }
          }
          iVar6 = iVar5;
          if (!bVar1) {
            FUN_680864b8(iVar7);
            FUN_680a8768(iVar4);
LAB_67fd1de8:
            thunk_FUN_680a4698(iVar8);
            iVar7 = 0;
LAB_67fd1df0:
            thunk_FUN_680a4798(&uStack_130);
            return iVar7;
          }
        }
        FUN_680864b8(iVar7);
        if (iVar6 < 1) {
          FUN_680a8768(iVar4);
        }
        else {
          iVar7 = thunk_FUN_680a3478(iVar8,iVar4,iVar6 << 3);
          FUN_680a8768(iVar4);
          if (iVar7 != iVar6 * 8) goto LAB_67fd1de8;
        }
        uStack_2c = 0;
        uStack_30 = 0x8c00;
        iVar7 = thunk_FUN_680a3478(iVar8,&uStack_30,8);
        if (iVar7 != 8) goto LAB_67fd1de8;
        FUN_68060540((int)(short)param_1,0x80591fec);
        iVar7 = FUN_67fd1600(iVar8);
        FUN_67fddbf8(param_1,0x80591fec);
        thunk_FUN_680a4698(iVar8);
        if (iVar7 != 1) goto LAB_67fd1df0;
        FUN_68069f90(param_1);
        if (*(short *)(_DAT_80591f60 + 2) == param_1) {
          FUN_68087ae8(1);
          FUN_67fd5058(param_1);
          return 1;
        }
      }
      return 1;
    }
  }
  FUN_67fd2ad8(param_1);
  return 1;
}


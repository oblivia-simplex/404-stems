// FUN_67fd1b00 @ 0x67fd1b00 (808 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fd1b00(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 uStack_130;
  char local_12f;
  undefined4 local_30;
  undefined4 local_2c;
  
  uVar2 = FUN_67fd36d0();
  FUN_68085780(param_1);
  iVar3 = FUN_68086438();
  if (0 < iVar3) {
    do {
      iVar4 = FUN_680869e0(iVar3,&uStack_130);
      if (iVar4 < 1) break;
    } while (local_12f == -0x80);
    FUN_680864b8(iVar3);
    if (0 < iVar4) {
      thunk_EXT_FUN_0000f89e(&uStack_130,0xff);
      iVar3 = FUN_68083d68(param_1,&uStack_130);
      if (iVar3 == 0) {
        return 0;
      }
      FUN_68085780(param_1);
      iVar3 = FUN_68086438();
      if (iVar3 < 0) {
        return 1;
      }
      iVar4 = thunk_FUN_67fd5d78(&uStack_130);
      if (iVar4 == 1) {
        thunk_FUN_680a4798(&uStack_130);
      }
      FUN_6809ee28(&uStack_130);
      iVar4 = FUN_68060560(&uStack_130);
      if (iVar4 < 0) {
        FUN_680864b8(iVar3);
        return 0;
      }
      uVar5 = FUN_68069e18(iVar3,0xb);
      if ((int)uVar2 < (int)(uVar5 * 8)) {
        iVar6 = FUN_680a8728(uVar2);
        uVar2 = uVar2 >> 3;
      }
      else {
        iVar6 = FUN_680a8728(uVar5 << 3);
        uVar2 = uVar5 & 0x1fffffff;
      }
      FUN_68086080(iVar3);
      FUN_67fd5148();
      thunk_EXT_FUN_0000f84a(0x833b7e74,0x284,0xff);
      iVar9 = 0;
      iVar8 = 0;
      do {
        iVar7 = FUN_680869e0(iVar3,&local_30);
        if (iVar7 < 1) {
          FUN_680864b8(iVar3);
          if (iVar8 < 1) {
            FUN_680a8768(iVar6);
          }
          else {
            iVar3 = thunk_FUN_680a3478(iVar4,iVar6,iVar8 << 3);
            FUN_680a8768(iVar6);
            if (iVar3 != iVar8 * 8) goto LAB_67fd1de8;
          }
          local_2c = 0;
          local_30 = 0x8c00;
          iVar3 = thunk_FUN_680a3478(iVar4,&local_30,8);
          if (iVar3 != 8) goto LAB_67fd1de8;
          if (param_2 == 1) {
            FUN_67fd52a8();
          }
          FUN_68060540((int)(short)param_1,0x80591fec);
          iVar3 = FUN_67fd1600(iVar4);
          FUN_67fddbf8(param_1,0x80591fec);
          thunk_FUN_680a4698(iVar4);
          if (iVar3 == 1) {
            if (param_2 == 0) {
              FUN_68069f90(param_1);
              if (*(short *)(_DAT_80591f60 + 2) != param_1) {
                return 1;
              }
              FUN_68087ae8(1);
              FUN_67fd5058(param_1);
              return 1;
            }
            thunk_FUN_67fd7088();
            FUN_67fdc5b0(param_1,1);
            if (param_2 != 1) {
              return 1;
            }
            FUN_67fd5058(param_1);
            return 1;
          }
          goto LAB_67fd1df0;
        }
        FUN_67fd5158(&local_30);
        uVar5 = (uint)local_30._1_1_;
        if (uVar5 == 0x80) {
          if ((char)local_30 != '\0') goto LAB_67fd1ce4;
LAB_67fd1c46:
          bVar1 = true;
          iVar7 = iVar8;
        }
        else {
          if ((char)local_30._1_1_ < '\0') {
            if (uVar5 == 0x8d) {
              iVar7 = (local_2c >> 8 & 0xff) + (local_30._2_1_ & 0xf) * 0x50;
              if (local_2c._2_1_ == '\0') {
                if (*(char *)(iVar7 + -0x7cc490d0) != '\0') goto LAB_67fd1cda;
              }
              else if (iVar9 <= *(int *)((iVar7 + -0x30) * 4 + -0x7cc4818c)) {
LAB_67fd1cda:
                *(char *)(iVar7 + -0x7cc490d0) = local_2c._2_1_;
                goto LAB_67fd1ce4;
              }
              if ((char)local_30 == '\0') goto LAB_67fd1c46;
              local_30 = CONCAT22((short)(local_30 >> 0x10),CONCAT11(0x80,(char)local_30));
            }
          }
          else {
            iVar7 = uVar5 + (local_30._2_1_ & 0xf) * 0x50 + -0x2f;
            if (uVar5 == 0x2e) {
              iVar7 = 0xa0;
            }
            *(uint *)(iVar7 * 4 + -0x7cc4818c) = (local_2c >> 0x10) + iVar9;
          }
LAB_67fd1ce4:
          iVar7 = iVar8 + 1;
          iVar9 = iVar9 + (local_30 & 0xff);
          *(uint *)(iVar6 + iVar8 * 8) = local_30;
          *(uint *)(iVar6 + iVar8 * 8 + 4) = local_2c;
          if (iVar7 < (int)uVar2) {
            bVar1 = true;
          }
          else {
            if (iVar8 < 0) {
              bVar1 = true;
            }
            else {
              iVar8 = thunk_FUN_680a3478(iVar4,iVar6,iVar7 * 8);
              bVar1 = iVar8 + iVar7 * -8 == 0;
            }
            iVar7 = 0;
          }
        }
        iVar8 = iVar7;
      } while (bVar1);
      FUN_680864b8(iVar3);
      FUN_680a8768(iVar6);
LAB_67fd1de8:
      thunk_FUN_680a4698(iVar4);
      iVar3 = 0;
LAB_67fd1df0:
      thunk_FUN_680a4798(&uStack_130);
      return iVar3;
    }
  }
  FUN_67fd2ad8(param_1);
  return 1;
}


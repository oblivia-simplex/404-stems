// FUN_67fd1e50 @ 0x67fd1e50 (624 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fd1e50(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uStack_144;
  undefined1 uStack_140;
  char cStack_13f;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  
  FUN_67fe0d58(&iStack_28,&uStack_2c,&uStack_30,&uStack_34);
  if (iStack_28 < 7) {
    uVar2 = 1;
  }
  else {
    iStack_28 = iStack_28 + -7;
    uVar2 = 2;
  }
  FUN_67fd5248(uVar2,iStack_28,uStack_2c);
  FUN_68085780(param_1);
  iVar3 = FUN_68086438();
  if (0 < iVar3) {
    do {
      iVar4 = FUN_680869e0(iVar3,&uStack_140);
      if (iVar4 < 1) break;
    } while (cStack_13f == -0x80);
    FUN_680864b8(iVar3);
    if (0 < iVar4) {
      thunk_EXT_FUN_0000f89e(&uStack_140,0xff);
      iVar3 = FUN_68083d68(param_1,&uStack_140);
      if (iVar3 != 0) {
        FUN_68085780(param_1);
        iVar3 = FUN_68086438();
        if (-1 < iVar3) {
          iVar4 = thunk_FUN_67fd5d78(&uStack_140);
          if (iVar4 == 1) {
            thunk_FUN_680a4798(&uStack_140);
          }
          iVar4 = FUN_68060560(&uStack_140);
          if (iVar4 < 0) {
            FUN_680864b8(iVar3);
            return 0;
          }
          FUN_68069e18(iVar3,0xb);
          FUN_68086080(iVar3);
          uStack_144 = 0;
          iVar5 = FUN_680869e0(iVar3,&uStack_40);
          if (iVar5 < 1) {
            iVar5 = 0;
          }
          else {
            iVar5 = 0;
            do {
              if (uStack_40._1_1_ != -0x74) {
                if (uStack_40._1_1_ == -0x80) {
                  uVar7 = uStack_40 & 0xff;
                  if (uVar7 == 0) goto LAB_67fd204c;
                }
                else {
                  iVar8 = FUN_67fd4bd8(uStack_40,uStack_3c,iVar5,param_1,uStack_30,uStack_34);
                  iVar6 = _DAT_80591e70;
                  iVar9 = iVar5;
                  if (iVar8 != 0) {
                    *(uint *)(_DAT_80591e70 + 4) = (uint)(iVar5 != 0);
                    iVar9 = FUN_67fd3810(iVar6,iVar5,iVar5);
                    iVar9 = iVar9 - (uint)(0 < iVar9 && iVar5 != 0);
                  }
                  FUN_67fd4d10(uStack_40,uStack_3c,iVar9,&uStack_144);
                  uVar7 = uStack_40 & 0xff;
                }
                iVar5 = iVar5 + uVar7;
              }
LAB_67fd204c:
              iVar6 = FUN_680869e0(iVar3,&uStack_40);
            } while (0 < iVar6);
          }
          FUN_67fd4ee8(iVar4,&uStack_144,iVar5);
          FUN_680864b8(iVar3);
          uStack_40 = 0x8c00;
          uStack_3c = 0;
          iVar3 = thunk_FUN_680a3478(iVar4,&uStack_40,8);
          if (iVar3 == 8) {
            FUN_68060540((int)(short)param_1,0x80591fec);
            sVar1 = FUN_68087820((int)*(short *)(_DAT_80591f60 + 2),2,0);
            FUN_68069320(0x15,(int)sVar1,0);
            FUN_68069320(0x13,(int)*(short *)(_DAT_80591f60 + 0x38),0);
            FUN_68069320(0x14,(int)*(short *)(_DAT_80591f60 + 0x3c),0);
            FUN_68060458(0x80591fec,1,*(undefined4 *)(_DAT_80591f60 + 0x38),
                         *(undefined4 *)(_DAT_80591f60 + 0x3c));
            DAT_80591ff3 = 1;
            DAT_80591ff0 = FUN_68094710(0x19,0);
            iVar3 = thunk_FUN_680a3478(iVar4,0x80591fec,8);
            thunk_FUN_680a4698(iVar4);
            if (iVar3 == 8) {
              FUN_68069f90(param_1);
              if (*(short *)(_DAT_80591f60 + 2) == param_1) {
                FUN_68087ae8(1);
                FUN_68060470();
                return 1;
              }
              FUN_68060470();
              return 1;
            }
          }
          else {
            thunk_FUN_680a4698(iVar4);
          }
          thunk_FUN_680a4798(&uStack_140);
          FUN_68060470();
          return 0;
        }
      }
      return 0;
    }
  }
  return 1;
}


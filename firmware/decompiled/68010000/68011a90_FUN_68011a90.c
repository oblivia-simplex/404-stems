// FUN_68011a90 @ 0x68011a90 (280 bytes)

undefined4 FUN_68011a90(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_r9;
  undefined8 uVar6;
  undefined8 uVar7;
  
  iVar1 = FUN_680a8728(0x20000);
  if (iVar1 == 0) {
    uVar3 = 0xffffff8c;
  }
  else {
    uVar3 = 0xffffff8d;
    if ((((int)param_3 < (int)param_4) && ((int)param_2 <= (int)param_3)) &&
       (-1 < (int)(param_2 | param_1 | param_3 | param_4 | param_5))) {
      uVar2 = param_5;
      if ((int)param_2 < 1) {
LAB_68011b24:
        if ((int)param_2 < (int)param_3) {
          uVar7 = FUN_680a4738(param_1,uVar2,param_3,(int)param_3 >> 0x1f,0);
          uVar3 = 0xffffff8a;
          if ((uint)uVar7 != param_3 || (int)((ulonglong)uVar7 >> 0x20) != (int)param_3 >> 0x1f)
          goto LAB_68011b9c;
        }
        do {
          iVar4 = unaff_r9;
          unaff_r9 = param_4 - param_3;
          if (0x1ffff < unaff_r9) {
            unaff_r9 = 0x20000;
          }
          iVar5 = FUN_680a4708(param_1,iVar1,unaff_r9);
          if (0 < iVar5) {
            iVar4 = FUN_680a3478(param_5,iVar1,iVar5);
          }
        } while ((iVar4 == iVar5 && iVar5 == unaff_r9) &&
                (param_3 = param_3 + iVar5, (int)param_3 < (int)param_4));
        uVar3 = 0;
        if (iVar4 != iVar5) {
          uVar3 = 0xffffff81;
        }
      }
      else {
        iVar4 = 0;
        do {
          if ((int)param_2 <= iVar4) goto LAB_68011b24;
          iVar5 = param_2 - iVar4;
          if (0x1ffff < iVar5) {
            iVar5 = 0x20000;
          }
          uVar6 = FUN_680a4708(param_1,iVar1,iVar5);
          uVar7 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),unaff_r9);
          unaff_r9 = (int)uVar6;
          if (0 < unaff_r9) {
            uVar7 = FUN_680a3478(param_5,iVar1,unaff_r9);
          }
          uVar2 = (uint)((ulonglong)uVar7 >> 0x20);
          if ((int)uVar7 != unaff_r9) {
            uVar3 = 0xffffff8a;
            if (unaff_r9 == iVar5) {
              uVar3 = 0xffffff81;
            }
            goto LAB_68011b9c;
          }
          iVar4 = iVar4 + unaff_r9;
        } while (unaff_r9 == iVar5);
        uVar3 = 0xffffff8a;
      }
LAB_68011b9c:
      FUN_680a8768(iVar1);
      return uVar3;
    }
  }
  return uVar3;
}


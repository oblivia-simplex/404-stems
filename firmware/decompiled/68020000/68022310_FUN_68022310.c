// FUN_68022310 @ 0x68022310 (408 bytes)

undefined4 FUN_68022310(undefined4 param_1,undefined4 param_2,code *param_3,code *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined1 auStack_48 [8];
  uint local_40;
  int iStack_3c;
  
  iVar1 = FUN_680a8728(0x8000);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  iVar2 = FUN_680a4720(param_1,0);
  if (iVar2 < 0) {
    FUN_680a8768(iVar1);
    return 0;
  }
  iVar3 = FUN_680a4720(param_2,0x601,0);
  if (iVar3 < 0) {
    FUN_680a8768(iVar1);
    FUN_680a4698(iVar2);
    return 0xffffffff;
  }
  FUN_68096bf0(iVar2,auStack_48);
  if (param_3 == (code *)0x0) {
    if (param_4 == (code *)0x0) {
      iVar6 = 0;
      do {
        iVar4 = FUN_680a4708(iVar2,iVar1,0x8000);
        bVar8 = 0 < iVar4;
        if (iVar4 < 1) goto LAB_68022442;
        iVar7 = FUN_680a3478(iVar3,iVar1,iVar4);
      } while (iVar7 == iVar4);
      iVar6 = 0;
    }
    else {
      do {
        iVar4 = FUN_680a4708(iVar2,iVar1,0x8000);
        if (iVar4 < 1) goto LAB_6802243c;
        iVar7 = FUN_680a3478(iVar3,iVar1,iVar4);
        bVar8 = iVar7 != iVar4;
        iVar6 = (*param_4)();
      } while ((iVar7 == iVar4) && (iVar6 == 0));
    }
  }
  else {
    iVar7 = 0;
    do {
      while( true ) {
        iVar4 = FUN_680a4708(iVar2,iVar1,0x8000);
        if (iVar4 < 1) goto LAB_6802243c;
        iVar5 = FUN_680a3478(iVar3,iVar1,iVar4);
        iVar7 = iVar7 + iVar4;
        bVar8 = iVar5 != iVar4;
        (*param_3)((((int)(iVar7 + ((uint)(iVar7 >> 0x1f) >> 0x16)) >> 10) * 100) /
                   (int)(local_40 >> 10 | iStack_3c << 0x16));
        if (param_4 != (code *)0x0) break;
        iVar6 = 0;
        if (iVar5 != iVar4) goto LAB_68022442;
      }
      iVar6 = (*param_4)();
    } while (iVar5 == iVar4 && iVar6 == 0);
  }
LAB_68022442:
  FUN_680a8768(iVar1);
  FUN_680a4698(iVar2);
  FUN_680a4698(iVar3);
  if ((!bVar8 && iVar6 == 0) && (-1 < iVar4)) {
    return 0;
  }
  FUN_680a4798(param_2);
  return 0xffffffff;
LAB_6802243c:
  iVar6 = 0;
  bVar8 = false;
  goto LAB_68022442;
}


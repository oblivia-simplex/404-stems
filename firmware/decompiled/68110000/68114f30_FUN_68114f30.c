// FUN_68114f30 @ 0x68114f30 (606 bytes)

void FUN_68114f30(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  short local_34 [2];
  short local_30;
  short local_2c;
  short local_28;
  
  FUN_6808c608();
  if (*(int *)(param_1 + 0x38) != 0) {
    iVar1 = FUN_6808c608();
                    /* "Hello, World!" */
    do {
      DAT_82fe5318 = 1;
      iVar3 = FUN_680854f8(0x10);
      FUN_68094240(*(undefined4 *)(param_1 + 0x34),iVar3 + 0x1000000);
      iVar3 = FUN_680854f8(0x10);
      FUN_6808a8b8(*(undefined4 *)(param_1 + 0x34),iVar3 + 0x1000000);
      DAT_82fe5318 = 0;
      switch(*(undefined4 *)(param_1 + 0x3c)) {
      case 0:
        uVar4 = FUN_680854f8(0x80);
        uVar5 = FUN_680854f8(0x40);
        FUN_68082d38(*(undefined4 *)(param_1 + 0x34),uVar4,uVar5);
        break;
      case 1:
        FUN_6809e730(local_34,0x40,0x40);
        iVar3 = FUN_680854f8(0xc0);
        iVar6 = FUN_680854f8(0x80);
        FUN_6809e710(local_34,iVar3 + -0x20,iVar6 + -0x20);
        FUN_68087a80(*(undefined4 *)(param_1 + 0x34),(int)local_34[0],(int)local_30,(int)local_2c,
                     (int)local_28);
        FUN_68087a80(*(undefined4 *)(param_1 + 0x34),(int)local_2c,(int)local_30,(int)local_34[0],
                     (int)local_28);
        break;
      case 2:
        FUN_6809e730(local_34,0x40,0x40);
        iVar3 = FUN_680854f8(0xc0);
        iVar6 = FUN_680854f8(0x80);
        FUN_6809e710(local_34,iVar3 + -0x20,iVar6 + -0x20);
        FUN_6809daa8(*(undefined4 *)(param_1 + 0x34),(int)local_34[0],(int)local_30,(int)local_2c);
        break;
      case 3:
        FUN_6809e730(local_34,0x40,0x40);
        iVar3 = FUN_680854f8(0xc0);
        iVar6 = FUN_680854f8(0x80);
        FUN_6809e710(local_34,iVar3 + -0x20,iVar6 + -0x20);
        FUN_68087a58(*(undefined4 *)(param_1 + 0x34),(int)local_34[0],(int)local_30,(int)local_28);
        break;
      case 4:
        FUN_6809e730(local_34,0x40,0x40);
        iVar3 = FUN_680854f8(0xc0);
        iVar6 = FUN_680854f8(0x80);
        FUN_6809e710(local_34,iVar3 + -0x20,iVar6 + -0x20);
        FUN_68094008(*(undefined4 *)(param_1 + 0x34),local_34);
        break;
      case 5:
        FUN_6809e730(local_34,0x40,0x40);
        iVar3 = FUN_680854f8(0xc0);
        iVar6 = FUN_680854f8(0x80);
        FUN_6809e710(local_34,iVar3 + -0x20,iVar6 + -0x20);
        FUN_68093fd0(*(undefined4 *)(param_1 + 0x34),local_34);
        break;
      case 6:
        FUN_6809e730(local_34,0x40,0x40);
        FUN_6809db98(*(undefined4 *)(param_1 + 0x34),5);
        iVar3 = FUN_680854f8(0xc0);
        iVar6 = FUN_680854f8(0x80);
        FUN_6809e710(local_34,iVar3 + -0x20,iVar6 + -0x20);
        FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),(int)local_34[0],(int)local_30,
                     s_Hello__World__6811519c);
        break;
      case 7:
        FUN_68114ec8(param_1);
      }
      *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
      uVar2 = FUN_6808c608();
      if ((int)uVar2 < iVar1) {
        uVar2 = uVar2 & 0x7fffffff;
      }
    } while ((int)(uVar2 - iVar1) < 0x19);
    FUN_68115300(param_1);
    iVar1 = *(int *)(param_1 + 0x40);
    if ((0 < iVar1) &&
       (*(int *)(param_1 + 0x40) = iVar1 + -0x33, iVar1 + -0x33 == 0 || iVar1 < 0x33)) {
      iVar1 = *(int *)(param_1 + 0x3c);
      *(undefined4 *)(param_1 + 0x40) = 500;
      *(undefined4 *)(param_1 + iVar1 * 4 + 0x4c) = *(undefined4 *)(param_1 + 0x44);
      if (iVar1 < 7) {
        *(int *)(param_1 + 0x3c) = iVar1 + 1;
        *(undefined4 *)(param_1 + 0x40) = 500;
        *(undefined4 *)(param_1 + 0x44) = 0;
        FUN_680a34b8();
      }
      else if (*(int *)(param_1 + 0x38) != 0) {
        *(undefined4 *)(param_1 + 0x38) = 0;
        FUN_680a34b8();
        return;
      }
    }
  }
  return;
}


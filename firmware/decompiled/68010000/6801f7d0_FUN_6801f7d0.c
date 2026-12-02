// FUN_6801f7d0 @ 0x6801f7d0 (318 bytes)

void FUN_6801f7d0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  FUN_68067450(&DAT_82e009d0,param_1,0xffffffff,1);
  iVar1 = FUN_680a8190(&DAT_82dffc88,0x79,0);
  if (iVar1 != -1) {
    switch(param_1) {
    case 0:
      iVar1 = prm_get(&DAT_82e009d0,0xe7,0xffffffff);
      iVar3 = 1;
      iVar4 = 0x62;
      if (param_3 != 0) {
        iVar3 = 10;
        iVar4 = 0x59;
      }
      iVar3 = iVar1 + iVar3;
      if (iVar4 < iVar1) {
        iVar3 = 100;
      }
      uVar2 = 0xe7;
      break;
    case 1:
      iVar1 = prm_get(&DAT_82e009d0,0xe8,0xffffffff);
      iVar3 = 1;
      iVar4 = 0x62;
      if (param_2 == 1) {
        iVar3 = 10;
        iVar4 = 0x59;
      }
      iVar3 = iVar1 + iVar3;
      if (iVar4 < iVar1) {
        iVar3 = 100;
      }
      uVar2 = 0xe8;
      break;
    default:
      return;
    case 4:
      iVar1 = prm_get(&DAT_82e009d0,0xe7,0xffffffff);
      if (param_3 == 0) {
        iVar3 = -100;
        if (-100 < iVar1) {
          iVar3 = iVar1 + -1;
        }
      }
      else {
        iVar3 = iVar1 + -10;
        if (iVar1 < -0x59) {
          iVar3 = -100;
        }
      }
      uVar2 = 0xe7;
      break;
    case 5:
      iVar1 = prm_get(&DAT_82e009d0,0xe8,0xffffffff);
      if (param_2 == 1) {
        iVar3 = iVar1 + -10;
        if (iVar1 < -0x59) {
          iVar3 = -100;
        }
      }
      else {
        iVar3 = -100;
        if (-100 < iVar1) {
          iVar3 = iVar1 + -1;
        }
      }
      uVar2 = 0xe8;
    }
    prm_set(&DAT_82e009d0,uVar2,iVar3,0xffffffff);
    FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
    return;
  }
  return;
}


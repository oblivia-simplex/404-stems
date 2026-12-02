// FUN_680212d0 @ 0x680212d0 (424 bytes)

void FUN_680212d0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  FUN_68067450(&DAT_82e009d0,param_1,param_2,1);
  if (param_2 == 0) {
    if ((param_1 % 0x10 & 0xfffffffbU) != 0) {
      return;
    }
    uVar2 = 0xe7;
    uVar3 = 0;
  }
  else {
    iVar1 = FUN_680a8190(&DAT_82dffc88,0x79,0);
    if (iVar1 == -1) {
      return;
    }
    iVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    switch(param_1 % 0x10) {
    case 8:
      if ((iVar1 == 6 || iVar1 == 1) && (DAT_80591a37 == '\0')) {
        FUN_6809dae0();
        FUN_6808a568();
        return;
      }
      FUN_6809dae0();
      return;
    case 9:
      iVar1 = prm_get(&DAT_82e009d0,0xd8,0xffffffff);
      if (iVar1 == 0) {
        uVar2 = 0xd8;
        uVar3 = 1;
      }
      else {
        uVar2 = 0xd8;
        uVar3 = 0;
      }
      break;
    default:
      return;
    case 0xc:
      if (iVar1 != 6 && iVar1 != 1) {
        FUN_6808a568();
        return;
      }
      if (DAT_80591a37 != '\0') {
        if ((DAT_80591a36 != '\0') && (iVar1 = thunk_FUN_68006aa0(), iVar1 != 0)) {
          FUN_68016a58();
          FUN_67fd8f30();
          FUN_680177b8();
        }
        thunk_EXT_FUN_0000408c(7);
        prm_set(&DAT_82e009d0,0xeb,0,0xffffffff,unaff_r4,unaff_r5,unaff_r7,unaff_lr);
        FUN_67fdbdd8();
        DAT_80591a37 = 0;
        return;
      }
      DAT_80591a37 = 0;
      FUN_68158a80();
      return;
    case 0xd:
      iVar1 = prm_get(&DAT_82e009d0,0xe6,0xffffffff);
      prm_set(&DAT_82e009d0,0xe6,iVar1 == 0,0xffffffff);
      return;
    }
  }
  prm_set(&DAT_82e009d0,uVar2,uVar3,0xffffffff);
  FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
  return;
}


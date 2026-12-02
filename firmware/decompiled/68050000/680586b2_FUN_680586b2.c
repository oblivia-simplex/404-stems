// FUN_680586b2 @ 0x680586b2 (96 bytes)

int FUN_680586b2(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  short sVar3;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_lr;
  
  if (param_1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = FUN_6805859c();
    if (iVar1 == 0) {
      puVar2 = (uint *)FUN_68058b82(param_1);
      if (*(short *)((int)puVar2 + 0x22) != 0) {
        iVar1 = 0;
        if ((((*(short *)((int)puVar2 + 0x22) != 1) ||
             (iVar1 = FUN_68058bae(puVar2,param_1,1,extraout_r3,unaff_r4,unaff_r5,unaff_r6,unaff_lr)
             , iVar1 == 0)) || (param_2 == 1)) &&
           (sVar3 = *(short *)((int)puVar2 + 0x22) + -1, *(short *)((int)puVar2 + 0x22) = sVar3,
           sVar3 == 0)) {
          *puVar2 = *puVar2 & 0xfffffffd;
        }
        return iVar1;
      }
      return 0xe;
    }
  }
  return iVar1;
}


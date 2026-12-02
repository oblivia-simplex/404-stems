// FUN_6813a5d0 @ 0x6813a5d0 (194 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6813a5d0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (param_2 - 9U < 2) {
    piVar4 = (int *)(param_1 + 0x1a6c);
    iVar3 = *(int *)(param_1 + 0x1a70);
    FUN_6808a910(param_1 + 0x38,1,1);
    iVar5 = *piVar4;
    *(undefined4 *)(param_1 + 0x1a70) = 0;
    if (iVar5 != 0) {
      FUN_680875a0(0x82e024d8);
      FUN_68085318(&DAT_82e0d748);
      FUN_68085318(&DAT_82e0dea0);
      iVar1 = *piVar4;
      *(undefined1 *)(iVar5 + 0x554) = 1;
      *(undefined1 *)(iVar1 + 0x56a) = 1;
      FUN_68083ec0(iVar1,1,1);
      FUN_68095ad8(*piVar4);
      _DAT_802496f0 = 0xffff;
    }
    FUN_680a34b8();
    if (iVar3 != 0) {
      if (param_2 == 9) {
        FUN_6809e748(0x82dfd314,9,0);
        return 0;
      }
      uVar2 = FUN_68088858(0x82e0e980);
      FUN_68084d90(0x82dfd314,param_2,uVar2);
      return 0;
    }
  }
  else {
    FUN_68085148(param_1,param_2);
  }
  return 0;
}


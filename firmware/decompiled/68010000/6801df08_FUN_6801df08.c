// FUN_6801df08 @ 0x6801df08 (288 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6801df08(short *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*param_1 == 2) {
    if (piRam80cfd30c != (int *)0x0) {
      uVar3 = (**(code **)(*piRam80cfd30c + 8))(piRam80cfd30c,param_1);
      if (piRam80cfd30c != (int *)0x0) {
        (**(code **)(*piRam80cfd30c + 4))(piRam80cfd30c);
      }
      piRam80cfd30c = (int *)0x0;
      return uVar3;
    }
    piRam80cfd30c = (int *)0x0;
    return 0;
  }
  if (*param_1 == 1) {
    piVar2 = (int *)FUN_6809e5d4(0x1a84);
    FUN_68093c90();
    *piVar2 = -0x7fdd5318;
    piVar2[0xe] = -0x7fdd51a8;
    piVar2[0x68e] = -0x7fdd518c;
    *(undefined1 *)(piVar2 + 0x69c) = 0;
    piVar1 = piVar2 + 0x69b;
    *piVar1 = -0x7fdd517c;
    *(undefined1 *)(piVar2 + 0x6a0) = 0;
    FUN_68091e10(0x82dffc8c,piVar2 + 0x68e);
    _DAT_802496f0 = 0xffff;
    (**(code **)*piVar1)(piVar1,0,0,0);
    uVar3 = sys_get(&DAT_80591adc,9,1);
    FUN_680a6c90(&DAT_82dffc88,0x46,uVar3,0);
    func_0x67fc9720();
    FUN_680a2b80(0x82e01144,0x34,1,0);
    piRam80cfd30c = piVar2;
                    /* WARNING: Could not recover jumptable at 0x6801dfd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*piVar2 + 8))(piVar2,param_1);
    return uVar3;
  }
  if (piRam80cfd30c != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x6801e016. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*piRam80cfd30c + 8))(piRam80cfd30c,param_1);
    return uVar3;
  }
  return 0;
}


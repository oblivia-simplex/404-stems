// FUN_68019778 @ 0x68019778 (280 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68019778(short *param_1)

{
  short sVar1;
  int *piVar2;
  undefined4 uVar3;
  
  sVar1 = *param_1;
  if (sVar1 == 0x13) {
    if (piRam80592368 != (int *)0x0) {
      FUN_680f2fb0(piRam80592368,param_1);
      return 1;
    }
  }
  else {
    if (sVar1 == 2) {
      if (piRam80592368 != (int *)0x0) {
        uVar3 = (**(code **)(*piRam80592368 + 8))(piRam80592368,param_1);
        if (piRam80592368 != (int *)0x0) {
          (**(code **)(*piRam80592368 + 4))(piRam80592368);
        }
        piRam80592368 = (int *)0x0;
        return uVar3;
      }
      piRam80592368 = (int *)0x0;
      return 0;
    }
    if (sVar1 == 1) {
      piVar2 = (int *)FUN_6809e5d4(0x1aac);
      FUN_68093c90();
      *piVar2 = -0x7fddcb94;
      piVar2[0xe] = -0x7fddca34;
      piVar2[0x68e] = -0x7fddca18;
      piVar2[0x6aa] = -1;
      piVar2[0x6a0] = -1;
      piVar2[0x6a1] = 0;
      piVar2[0x6a2] = -1;
      piVar2[0x6a3] = 0;
      piVar2[0x6a4] = -1;
      piVar2[0x6a6] = -1;
      piVar2[0x6a7] = 0;
      *(undefined1 *)(piVar2 + 0x6a5) = 0;
      piVar2[0x6a9] = 0;
      *(undefined1 *)(piVar2 + 0x6a8) = 0;
      _DAT_80592364 = 0;
      FUN_68091e10(0x82e01148,piVar2 + 0x68e);
      FUN_680a6c90(&DAT_82dffc88,0x7b,1,0);
      piRam80592368 = piVar2;
                    /* WARNING: Could not recover jumptable at 0x6801981c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*piVar2 + 8))(piVar2,param_1);
      return uVar3;
    }
    if (piRam80592368 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x68019880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*piRam80592368 + 8))(piRam80592368,param_1);
      return uVar3;
    }
  }
  return 0;
}


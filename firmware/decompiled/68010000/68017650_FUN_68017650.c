// FUN_68017650 @ 0x68017650 (338 bytes)

undefined4 FUN_68017650(short *param_1)

{
  short sVar1;
  int *piVar2;
  undefined4 uVar3;
  
  sVar1 = *param_1;
  if (sVar1 == 0x13) {
    if (piRam80cfd248 != (int *)0x0) {
      FUN_680ca340(piRam80cfd248,param_1);
      return 1;
    }
  }
  else {
    if (sVar1 == 2) {
      if (piRam80cfd248 != (int *)0x0) {
        uVar3 = (**(code **)(*piRam80cfd248 + 8))(piRam80cfd248,param_1);
        if (piRam80cfd248 != (int *)0x0) {
          (**(code **)(*piRam80cfd248 + 4))(piRam80cfd248);
        }
        piRam80cfd248 = (int *)0x0;
        return uVar3;
      }
      piRam80cfd248 = (int *)0x0;
      return 0;
    }
    if (sVar1 == 1) {
      piVar2 = (int *)FUN_6809e5d4(0x1aa8);
      FUN_68093c90();
      *piVar2 = -0x7fddfcbc;
      piVar2[0x68e] = -0x7fddfb40;
      piVar2[0xe] = -0x7fddfb5c;
      piVar2[0x69f] = -1;
      piVar2[0x6a2] = 0;
      piVar2[0x6a0] = 0;
      piVar2[0x6a1] = -1;
      *(undefined1 *)(piVar2 + 0x6a3) = 0;
      piVar2[0x6a4] = -1;
      *(undefined2 *)(piVar2 + 0x6a5) = 0;
      *(undefined1 *)((int)piVar2 + 0x1a96) = 0;
      *(undefined1 *)(piVar2 + 0x6a9) = 0;
      piVar2[0x6a6] = -1;
      piVar2[0x6a7] = -1;
      piVar2[0x6a8] = 0;
      FUN_68091e10(0x82e01148,piVar2 + 0x68e);
      FUN_68091e10(0x82dfeed4,piVar2 + 0x68e);
      FUN_680a6c90(&DAT_82dffc88,0x7b,1,0);
      prm_set(&DAT_82e009d0,0xf8,0,0xa0);
      uVar3 = FUN_6809ef98(0x82e01144,0x25,0);
      FUN_680a2b80(0x82e01144,0x25,uVar3,100);
      piRam80cfd248 = piVar2;
                    /* WARNING: Could not recover jumptable at 0x6801772e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*piVar2 + 8))(piVar2,param_1);
      return uVar3;
    }
    if (piRam80cfd248 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x68017790. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*piRam80cfd248 + 8))(piRam80cfd248,param_1);
      return uVar3;
    }
  }
  return 0;
}


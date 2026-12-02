// FUN_67fb3718 @ 0x67fb3718 (74 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_67fb3718(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  uint uVar4;
  uint uVar5;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_lr;
  
  uVar4 = _DAT_67fb3764;
  do {
    uVar3 = *(uint *)(uVar4 + 0x50);
    if ((uVar3 & 1) == 0) {
FUN_67fb3678:
      if (param_1 != 0) {
        FUN_67fb3768(uVar4);
        cVar1 = *param_2;
        param_2 = param_2 + 1;
        if (cVar1 == 'a') {
          uVar3 = 8;
          uVar5 = 0x8002;
        }
        else if (cVar1 == 'r') {
          uVar5 = 1;
          uVar3 = 0;
        }
        else {
          if (cVar1 != 'w') {
            return 0;
          }
          uVar5 = 2;
          uVar3 = 4;
        }
        while( true ) {
          while( true ) {
            if (*param_2 != '+') break;
            uVar5 = uVar5 | 3;
            uVar3 = uVar3 | 2;
            param_2 = param_2 + 1;
          }
          if (*param_2 != 'b') break;
          uVar5 = uVar5 | 4;
          uVar3 = uVar3 | 1;
          param_2 = param_2 + 1;
        }
        if (*param_2 == 't') {
          uVar3 = uVar3 | 0x10;
        }
        iVar2 = func_0x67fb48fa(param_1,uVar3);
        if (iVar2 != -1) {
          *(undefined4 *)(uVar4 + 0x10) = 0;
          *(undefined4 *)(uVar4 + 4) = 0;
          *(uint *)(uVar4 + 0xc) = uVar5;
          *(undefined4 *)(uVar4 + 0x1c) = 0x200;
          *(int *)(uVar4 + 0x14) = iVar2;
          if ((int)(uVar3 << 0x1c) < 0) {
            FUN_67fb3510(uVar4,0,2,extraout_r3,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,unaff_lr
                        );
          }
          *(uint *)(uVar4 + 0x50) = *(uint *)(uVar4 + 0x50) | 1;
          return uVar4;
        }
      }
      return 0;
    }
    if (uVar3 >> 1 == 0) {
      uVar3 = func_0x67fb4936(0x54);
      if (uVar3 == 0) {
        return 0;
      }
      *(uint *)(uVar4 + 0x50) = *(uint *)(uVar4 + 0x50) | uVar3 | 1;
      FUN_67fb3f8e(uVar3,0x54);
      uVar4 = uVar3;
      goto FUN_67fb3678;
    }
    uVar4 = uVar3 & 0xfffffffe;
  } while( true );
}


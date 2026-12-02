// FUN_67fac9ec @ 0x67fac9ec (172 bytes)

int FUN_67fac9ec(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = *param_1;
  iVar4 = -0x32;
  uVar2 = 0;
  do {
    if ((int)(param_2 << 5) < 0) {
      *(uint *)(iVar1 + 0x2c) = *(uint *)(iVar1 + 0x2c) | param_2 & 0x6000000;
      *(uint *)(iVar1 + 0x28) = *(uint *)(iVar1 + 0x28) & 0xfffcffff;
    }
    if ((int)(param_2 << 7) < 0) {
      *(uint *)(iVar1 + 0x2c) = *(uint *)(iVar1 + 0x2c) | 0x1000000;
    }
    if ((int)(param_2 << 6) < 0) {
      *(uint *)(iVar1 + 0x2c) = *(uint *)(iVar1 + 0x2c) | 0x2000000;
    }
    uVar3 = 0;
    do {
      if (iVar4 != -0x32) break;
      if ((*(uint *)(iVar1 + 0x2c) & param_2) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_67fa877c(1);
        if (iVar4 == 0) {
          iVar4 = -0x32;
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 1000);
    uVar2 = uVar2 + 1;
    if ((2 < uVar2) || (iVar4 != -0x32)) {
      if (iVar4 < 0) {
                    /* "sdd" */
        FUN_67fb277e(1,s_sdd_67faccc4,0,1,5,iVar4,2,0x321,&DAT_67faccc0,param_1 + 0x1b);
      }
      return iVar4;
    }
  } while( true );
}


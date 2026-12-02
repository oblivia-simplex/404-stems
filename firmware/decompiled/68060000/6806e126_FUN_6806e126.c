// FUN_6806e126 @ 0x6806e126 (138 bytes)

int FUN_6806e126(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  iVar3 = 0;
  do {
    iVar1 = param_1 + uVar2 * 0x4e0;
    if (((*(uint *)(iVar1 + 0xa5070) & 1) == 0) || ((*(uint *)(iVar1 + 0xa5070) & 3) == 1)) {
      if (iVar3 == 0) {
        iVar3 = iVar1 + 0xa5070;
      }
    }
    else if (((*(int *)(param_2 + 0x22c) == *(int *)(iVar1 + 0xa52f4)) &&
             (*(int *)(param_2 + 0x23c) == *(int *)(iVar1 + 0xa5304))) &&
            (*(short *)(param_2 + 0x240) == *(short *)(iVar1 + 0xa5308))) {
      *(short *)(iVar1 + 0xa5074) = *(short *)(param_1 + uVar2 * 0x4e0 + 0xa5074) + 1;
      return iVar1 + 0xa5070;
    }
    uVar2 = uVar2 + 1;
    if (0xf < uVar2) {
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        FUN_68072e66(iVar3);
      }
      return iVar3;
    }
  } while( true );
}


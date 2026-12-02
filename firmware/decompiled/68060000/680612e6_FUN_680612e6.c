// FUN_680612e6 @ 0x680612e6 (208 bytes)

int FUN_680612e6(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = 0;
  uVar4 = 0;
  iVar3 = 0;
  do {
    iVar2 = param_1 + uVar1 * 0x4e8;
    if (((*(uint *)(iVar2 + 0x70) & 1) == 0) || ((*(uint *)(iVar2 + 0x70) & 3) == 1)) {
      if (iVar3 == 0) {
        iVar3 = iVar2 + 0x70;
        uVar4 = uVar1;
      }
    }
    else if (((*(int *)(param_2 + 0x22c) == *(int *)(iVar2 + 0x2f4)) &&
             (*(int *)(param_2 + 0x23c) == *(int *)(iVar2 + 0x304))) &&
            (*(short *)(param_2 + 0x240) == *(short *)(iVar2 + 0x308))) {
      *(short *)(iVar2 + 0x550) = *(short *)(param_1 + uVar1 * 0x4e8 + 0x550) + 1;
      return iVar2 + 0x70;
    }
    uVar1 = uVar1 + 1;
    if (0x1ff < uVar1) {
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        FUN_68065920(iVar3,param_2);
        if ((*(byte *)(param_1 + 0xaa0a4) & 1) != 0) {
          *(uint *)(iVar3 + 0x28) =
               *(int *)(param_1 + 0xaa0a8) + uVar4 * *(int *)(param_1 + 0xaa0ac) * 4;
          *(undefined4 *)(iVar3 + 0x34) = *(undefined4 *)(param_1 + 0xaa0ac);
          *(undefined2 *)(iVar3 + 0x2c) = *(undefined2 *)(param_1 + 0xaa0a6);
          *(undefined4 *)(iVar3 + 0x30) = 0xffffffff;
          FUN_6807f3a2(*(undefined4 *)(iVar3 + 0x28),0xffffffff,*(int *)(iVar3 + 0x34) << 2);
          if (*(int *)(param_2 + 0x210) != 0 || *(int *)(param_2 + 0x214) != 0) {
            **(undefined4 **)(iVar3 + 0x28) = *(undefined4 *)(param_2 + 0x234);
            *(undefined4 *)(iVar3 + 0x30) = 0;
          }
        }
      }
      return iVar3;
    }
  } while( true );
}


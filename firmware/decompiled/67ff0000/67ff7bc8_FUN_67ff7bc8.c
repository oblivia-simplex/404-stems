// FUN_67ff7bc8 @ 0x67ff7bc8 (834 bytes)

void FUN_67ff7bc8(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint in_fpscr;
  float fVar6;
  
  if ((param_2 % 4 & 0xfffffffeU) != 2) {
    iVar1 = prm_get(&DAT_82e009d0,0xe7,0xffffffff);
    iVar2 = prm_get(&DAT_82e009d0,0xe8,0xffffffff);
    iVar3 = FUN_680a8190(&DAT_82dffc88,0x79,0);
    if (iVar3 != -1) {
      iVar4 = prm_get(&DAT_82e009d0,0xd8,0xffffffff);
      iVar3 = (int)*(char *)(param_2 + -0x7fdba6f8);
      switch(param_2) {
      case 0:
        if (-1 < iVar1) {
          iVar3 = iVar3 * 4;
          fVar6 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
          uVar5 = *(int *)(iVar3 + -0x7fdba6c8) * (int)((fVar6 / DAT_67ff7f34) * 15.0) +
                  *(int *)(iVar3 + -0x7fdba6b8);
          if (*(uint *)(iVar3 + -0x7fdba6e8) < uVar5) {
            uVar5 = *(uint *)(iVar3 + -0x7fdba6e8);
          }
          FUN_6809a3d0(0,1,uVar5);
          return;
        }
        FUN_6809a3d0(0,0,*(undefined4 *)(iVar3 * 4 + -0x7fdba6b8));
        return;
      case 1:
        if (iVar4 != 0) {
          FUN_6809a3d0(1,0,0x111100);
          return;
        }
        if (-1 < iVar2) {
          iVar3 = iVar3 * 4;
          fVar6 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
          uVar5 = *(int *)(iVar3 + -0x7fdba6c8) * (int)((fVar6 / DAT_67ff7f34) * 15.0) +
                  *(int *)(iVar3 + -0x7fdba6b8);
          if (*(uint *)(iVar3 + -0x7fdba6e8) < uVar5) {
            uVar5 = *(uint *)(iVar3 + -0x7fdba6e8);
          }
          FUN_6809a3d0(1,1,uVar5);
          return;
        }
        FUN_6809a3d0(1,0,*(undefined4 *)(iVar3 * 4 + -0x7fdba6b8));
        return;
      case 4:
        if (0 < iVar1) {
          FUN_6809a3d0(4,0,*(undefined4 *)(iVar3 * 4 + -0x7fdba6b8));
          return;
        }
        iVar3 = iVar3 * 4;
        fVar6 = (float)VectorSignedToFloat(-iVar1,(byte)(in_fpscr >> 0x16) & 3);
        uVar5 = *(int *)(iVar3 + -0x7fdba6c8) * (int)((fVar6 / DAT_67ff7f34) * 15.0) +
                *(int *)(iVar3 + -0x7fdba6b8);
        if (*(uint *)(iVar3 + -0x7fdba6e8) < uVar5) {
          uVar5 = *(uint *)(iVar3 + -0x7fdba6e8);
        }
        FUN_6809a3d0(4,1,uVar5);
        return;
      case 5:
        if (iVar4 != 0) {
          FUN_6809a3d0(5,0,0x111100);
          return;
        }
        if (0 < iVar2) {
          FUN_6809a3d0(5,0,*(undefined4 *)(iVar3 * 4 + -0x7fdba6b8));
          return;
        }
        iVar3 = iVar3 * 4;
        fVar6 = (float)VectorSignedToFloat(-iVar2,(byte)(in_fpscr >> 0x16) & 3);
        uVar5 = *(int *)(iVar3 + -0x7fdba6c8) * (int)((fVar6 / DAT_67ff7f34) * 15.0) +
                *(int *)(iVar3 + -0x7fdba6b8);
        if (*(uint *)(iVar3 + -0x7fdba6e8) < uVar5) {
          uVar5 = *(uint *)(iVar3 + -0x7fdba6e8);
        }
        FUN_6809a3d0(5,1,uVar5);
        return;
      case 0xd:
        iVar1 = prm_get(&DAT_82e009d0,0xe6,0xffffffff);
        if (iVar1 != 0) {
          FUN_6809a3d0(0xd,0,*(undefined4 *)(iVar3 * 4 + -0x7fdba6e8));
          return;
        }
        FUN_6809a3d0(0xd,0,*(undefined4 *)(iVar3 * 4 + -0x7fdba6b8));
        return;
      }
      iVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
      if (iVar1 == 0) {
        if (param_2 == 8) {
          FUN_6809a3d0(8,1,*(undefined4 *)(iVar3 * 4 + -0x7fdba6e8));
          return;
        }
        if (param_2 == 9) goto LAB_67ff7e50;
        if (param_2 == 0xc) {
          FUN_6809a3d0(0xc,0,*(undefined4 *)(iVar3 * 4 + -0x7fdba6b8));
          return;
        }
      }
      else if (iVar1 == 6 || iVar1 == 1) {
        if (param_2 == 0xc) {
          if (DAT_80591a37 != '\0') {
            FUN_6809a3d0(0xc,0,*(undefined4 *)(iVar3 * 4 + -0x7fdba6b8));
            FUN_6809a3d0(0xc,2,*(undefined4 *)(iVar3 * 4 + -0x7fdba6e8));
            return;
          }
          FUN_6809a3d0(0xc,1,*(undefined4 *)(iVar3 * 4 + -0x7fdba6e8));
          return;
        }
        if (param_2 == 9) {
LAB_67ff7e50:
          if (iVar4 != 0) {
            FUN_6809a3d0(9,1,*(undefined4 *)(iVar3 * 4 + -0x7fdba6e8));
            return;
          }
          FUN_6809a3d0(9,0,*(undefined4 *)(iVar3 * 4 + -0x7fdba6b8));
          return;
        }
        if (param_2 == 8) {
          FUN_6809a3d0(8,0,*(undefined4 *)(iVar3 * 4 + -0x7fdba6b8));
          return;
        }
      }
      else if (param_2 == 9) goto LAB_67ff7e50;
    }
  }
  FUN_6809a3d0((int)(short)param_2,0,0x111100);
  return;
}


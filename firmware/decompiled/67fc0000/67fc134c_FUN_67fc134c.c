// FUN_67fc134c @ 0x67fc134c (352 bytes)

uint FUN_67fc134c(int param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  
  iVar4 = FUN_67fa7dde();
  if ((param_3 != 0) || (*(int *)(param_1 + 0x30) != iVar4)) {
    FUN_67fa7676(*(undefined4 *)(param_1 + 0x1c),1,0xffffffff);
    FUN_67fa718e(*(undefined4 *)(param_1 + 0x20),0xffffffff);
    thunk_EXT_FUN_800ba5a0
              (*(int *)(param_1 + 0xc) + (uint)*(ushort *)(param_1 + 0x12) * 0xc,param_2);
    sVar6 = *(short *)(param_1 + 0x12);
    uVar2 = *(short *)(param_1 + 0x14) + 1;
    *(ushort *)(param_1 + 0x14) = uVar2;
    if (sVar6 == 0) {
      sVar6 = *(short *)(param_1 + 0x16);
    }
    *(short *)(param_1 + 0x12) = sVar6 + -1;
    if (*(ushort *)(param_1 + 0x18) < uVar2) {
      *(ushort *)(param_1 + 0x18) = uVar2;
    }
    if (uVar2 == *(ushort *)(param_1 + 0x16)) {
      *(short *)(param_1 + 0x1a) = *(short *)(param_1 + 0x1a) + 1;
    }
    puVar1 = DAT_67fa7434;
    uVar5 = 0;
    if (*(int *)(param_1 + 0x20) - 1U < 8) {
      if (((0 < *DAT_67fa7430) - 1 & *DAT_67fa7434) == 0) {
        uVar5 = 0xffffffe7;
      }
      else {
        iVar7 = DAT_67fa7438 + *(int *)(param_1 + 0x20) * 0x28;
        piVar8 = (int *)(iVar7 + -0x28);
        iVar4 = FUN_67fa8ec4();
        if (*(int *)(iVar7 + -0x20) == 0) {
          uVar5 = 0xffffffd6;
        }
        else {
          uVar3 = *puVar1;
          if (*(uint *)(iVar7 + -0x10) == uVar3) {
            FUN_67fa6ee8(uVar3,piVar8);
            piVar9 = (int *)*piVar8;
            if (piVar9 == piVar8) {
              *(undefined4 *)(iVar7 + -0x10) = 0;
            }
            else {
              FUN_67fb20f4(piVar9);
              *(int **)(iVar7 + -0x10) = piVar9;
              *(int *)(iVar7 + -0xc) = piVar9[0x1a];
              piVar9[0x1a] = (int)piVar8;
              if (((~*(byte *)(iVar7 + -0x18) & 3) == 0) &&
                 (*(byte *)(iVar7 + -0x14) < *(byte *)((int)piVar9 + 0x22))) {
                FUN_67fb1ede(piVar9);
              }
            }
          }
          else {
            uVar5 = 0xffffffe4;
          }
        }
        if (((iVar4 == 0) && (*puVar1 != *DAT_67fa742c)) && (*DAT_67fa743c == 0)) {
          FUN_67fb25e8();
        }
        FUN_67fa8ed2(iVar4);
        DataSynchronizationBarrier(0xf);
      }
    }
    else {
      uVar5 = 0xffffffee;
    }
    return uVar5;
  }
  if ((uint)*(ushort *)(param_1 + 0x2c) == (uint)*(ushort *)(param_1 + 0x2e)) {
    return (uint)*(ushort *)(param_1 + 0x2c);
  }
  thunk_EXT_FUN_800ba5a0(*(int *)(param_1 + 0x24) + (uint)*(ushort *)(param_1 + 0x2a) * 0xc,param_2)
  ;
  *(short *)(param_1 + 0x2c) = *(short *)(param_1 + 0x2c) + 1;
  if (*(ushort *)(param_1 + 0x2a) != 0) {
    uVar5 = *(ushort *)(param_1 + 0x2a) - 1;
    *(short *)(param_1 + 0x2a) = (short)uVar5;
    return uVar5;
  }
  uVar5 = *(ushort *)(param_1 + 0x2e) - 1;
  *(short *)(param_1 + 0x2a) = (short)uVar5;
  return uVar5;
}


// FUN_680009f8 @ 0x680009f8 (158 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_680009f8(int param_1)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  if ((((uint)_DAT_8024587a == (uint)_DAT_80245880) &&
      ((code *)**(undefined4 **)
                 (s_I______05______c______w_________g_801f8f2c + (uint)_DAT_80245880 * 0x10 + 0x48)
       != (code *)0x0)) &&
     (uVar2 = (*(code *)**(undefined4 **)
                          (s_I______05______c______w_________g_801f8f2c +
                          (uint)_DAT_80245880 * 0x10 + 0x48))(param_1), uVar2 != 0)) {
    return uVar2;
  }
  sVar1 = *(short *)(param_1 + 2);
  uVar2 = *(uint *)(param_1 + 4);
  if (uVar2 == 0) {
    return 0x82e02518;
  }
  uVar3 = 0x80209780;
  uVar5 = 1;
  uVar4 = 0;
  while( true ) {
    if ((uVar5 & uVar2) != 0) {
      uVar2 = uVar2 & ~uVar5;
      uVar3 = sVar1 * 0x20 + uVar4 & 0xffff;
      if (uVar3 < 6) {
        uVar3 = (**(code **)(**(int **)(((int)sVar1 & 0x7ffU) * 0x80 + -0x7fdf6880 + uVar4 * 4) + 4)
                )();
      }
    }
    if (uVar2 == 0) break;
    bVar6 = 0x1e < uVar4;
    uVar4 = uVar4 + 1;
    uVar5 = uVar5 << 1;
    if (bVar6) {
      return uVar3;
    }
  }
  return uVar3;
}


// FUN_6804d9f8 @ 0x6804d9f8 (122 bytes)

/* WARNING: Removing unreachable block (ram,0x6809f772) */

undefined4 FUN_6804d9f8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  if (param_2 == 3) {
    iVar7 = *(int *)(param_1 + 0x1a88);
  }
  else {
    if (param_2 != 2) {
      if (param_2 != 1) {
        return 0;
      }
      return uRam82e01178;
    }
    iVar7 = *(int *)(param_1 + 0x1a84);
  }
  if (iVar7 == 0) {
    return 0;
  }
  iVar1 = FUN_6809f9e0(0x2a);
  iVar5 = 0x308;
  iVar2 = 0x310;
  if (iVar1 != 0) {
    iVar5 = 0x30c;
    iVar2 = 0x314;
  }
  uVar6 = *(undefined4 *)(iVar7 + iVar5);
  *(short *)(param_1 + 0x1afe) = (short)*(undefined4 *)(iVar7 + iVar2);
  *(ushort *)(param_1 + 0x1afc) = (ushort)uVar6;
  *(undefined2 *)(param_1 + 0x1b00) = 0xffff;
  uVar3 = (uint)*(ushort *)(param_1 + 0x1afc);
  if (uVar3 < 6) {
    piVar4 = *(int **)(uVar3 * 4 + -0x7fdf6880);
                    /* WARNING: Could not emulate address calculation at 0x6809f8b2 */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*piVar4 + 8))
                      (piVar4,(int)*(short *)(param_1 + 0x1afe),(int)*(short *)(param_1 + 0x1b00));
    return uVar6;
  }
  return 0;
}


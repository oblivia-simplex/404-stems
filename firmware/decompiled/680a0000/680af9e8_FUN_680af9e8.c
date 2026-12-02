// FUN_680af9e8 @ 0x680af9e8 (128 bytes)

bool FUN_680af9e8(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int extraout_r12;
  bool bVar7;
  
  FUN_680a47c8();
  uVar2 = FUN_68087958(*(undefined2 *)(param_1 + 0x24),1);
  uVar5 = *(uint *)(param_1 + 0x218);
  iVar3 = *(int *)(param_1 + 0x21c);
  bVar7 = uVar5 == 0xfffe7960 && iVar3 == -1;
  iVar1 = extraout_r12;
  if (uVar5 != 0xfffe7960 || iVar3 != -1) {
    iVar1 = (int)uVar2 >> 0x1f;
    bVar7 = iVar3 == iVar1 && uVar5 == uVar2;
  }
  if (!bVar7) {
    uVar6 = uVar5 - *(uint *)(param_1 + 0x210);
    iVar3 = (iVar3 - *(int *)(param_1 + 0x214)) - (uint)(uVar5 < *(uint *)(param_1 + 0x210));
    if ((int)(-(uint)(19999 < uVar6) - iVar3) < 0 ==
        (SBORROW4(0,iVar3) != SBORROW4(-iVar3,(uint)(19999 < uVar6)))) {
      iVar4 = uVar2 - uVar6;
      *(int *)(param_1 + 0x210) = iVar4;
      iVar3 = iVar4 / (int)((uint)*(ushort *)(param_1 + 0x24) << 1);
      *(int *)(param_1 + 0x214) = iVar4 >> 0x1f;
      *(uint *)(param_1 + 0x218) = uVar2;
      *(int *)(param_1 + 0x21c) = iVar1;
      *(int *)(param_1 + 0x220) = iVar3;
      *(int *)(param_1 + 0x224) = iVar3 >> 0x1f;
    }
  }
  iVar1 = thunk_EXT_FUN_00004814();
  return iVar1 == 0;
}


// FUN_67fe2d78 @ 0x67fe2d78 (502 bytes)

void FUN_67fe2d78(int param_1)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  uint in_fpscr;
  float fVar9;
  
  puVar8 = (uint *)(param_1 + 0x4bc);
  if (*(int *)(param_1 + 0x4bc) == 0) {
    if (*(int *)(param_1 + 0x538) == 0) {
      thunk_EXT_FUN_0000e668(s_Cannot_Set_EFXTempo_67fe2fc0);
      return;
    }
  }
  else if (*(int *)(param_1 + 0x538) == 0) {
    thunk_EXT_FUN_0000e668(s_Set_EFXTempo_1__from_deck__d_67fe2f7c,1);
    puVar4 = puVar8;
    goto LAB_67fe2f54;
  }
  uVar3 = (uint)*(byte *)(param_1 + 0xd75);
  iVar5 = *(int *)(param_1 + 0xd80);
  if (uVar3 < 0x3f) {
    iVar7 = 100;
    if (0x3b < uVar3) goto LAB_67fe2ed4;
LAB_67fe2db2:
    if (iVar5 == 2) {
      uVar3 = thunk_EXT_FUN_00016460((uVar3 * 0x4f6) / 0x44);
LAB_67fe2e5c:
      iVar5 = (int)((longlong)(int)uVar3 * -0x7efdfbf7 + ((ulonglong)uVar3 << 0x20) >> 0x20);
      uVar3 = (iVar5 >> 6) - (iVar5 >> 0x1f);
    }
    else {
      if (iVar5 == 1) {
        uVar3 = thunk_EXT_FUN_00016488((uVar3 * 0x4f6) / 0x44);
        goto LAB_67fe2e5c;
      }
      if (iVar5 != 0) {
        uVar3 = thunk_EXT_FUN_000164b0((uVar3 * 0x4f6) / 0x44);
        goto LAB_67fe2e5c;
      }
      uVar3 = (uVar3 * 100) / 0x3b;
    }
  }
  else {
    if (iVar5 == 2) {
      uVar3 = (0x7f - uVar3) * 0x4f6;
      uVar3 = thunk_EXT_FUN_00016460((int)(uVar3 + (uVar3 >> 0x1a)) >> 6);
LAB_67fe2eb4:
      iVar5 = (int)((longlong)(int)uVar3 * -0x7efdfbf7 + ((ulonglong)uVar3 << 0x20) >> 0x20);
      iVar7 = (iVar5 >> 6) - (iVar5 >> 0x1f);
    }
    else {
      if (iVar5 == 1) {
        uVar3 = (0x7f - uVar3) * 0x4f6;
        uVar3 = thunk_EXT_FUN_00016488((int)(uVar3 + (uVar3 >> 0x1a)) >> 6);
        goto LAB_67fe2eb4;
      }
      if (iVar5 != 0) {
        uVar3 = (0x7f - uVar3) * 0x4f6;
        uVar3 = thunk_EXT_FUN_000164b0((int)(uVar3 + (uVar3 >> 0x1a)) >> 6);
        goto LAB_67fe2eb4;
      }
      sVar2 = (ushort)*(byte *)(param_1 + 0xd75) * 100 + -0x189c;
      iVar7 = 100 - ((int)(short)(sVar2 + (ushort)((uint)((int)sVar2 << 1) >> 0x1a)) >> 6);
    }
    uVar3 = (uint)*(byte *)(param_1 + 0xd75);
    iVar5 = *(int *)(param_1 + 0xd80);
    if (uVar3 < 0x3c) goto LAB_67fe2db2;
LAB_67fe2ed4:
    uVar3 = 100;
  }
  iVar7 = iVar7 * (uint)*(byte *)(param_1 + 0xd6d);
  iVar5 = uVar3 * *(byte *)(param_1 + 0xd6e);
  if (iVar7 - iVar5 == 0) {
    bVar1 = *(byte *)(param_1 + 0xd75);
    uVar3 = 100;
    iVar7 = 100;
    if (bVar1 < 0x41) {
      uVar3 = (uint)bVar1 * 100 >> 6;
    }
    else {
      iVar7 = (int)(short)((0x7f - (ushort)bVar1) * 100 +
                          (ushort)((uint)((int)(short)((0x7f - (ushort)bVar1) * 100) << 1) >> 0x1a))
              >> 6;
    }
    iVar7 = (uint)*(byte *)(param_1 + 0xd6d) * iVar7;
    iVar5 = *(byte *)(param_1 + 0xd6e) * uVar3;
  }
  puVar4 = (uint *)(param_1 + 0x538);
  if (iVar5 <= iVar7) {
    puVar4 = puVar8;
  }
  uVar6 = 1;
  fVar9 = (float)VectorUnsignedToFloat(*puVar4,(byte)(in_fpscr >> 0x16) & 3);
  if (iVar7 < iVar5) {
    uVar6 = 2;
  }
  thunk_EXT_FUN_0000e668
            (s_Set_EFXTempo_from_deck__d_at___1_67fe2f9c,uVar6,SUB84((double)(fVar9 / 10.0),0),
             (int)((ulonglong)(double)(fVar9 / 10.0) >> 0x20));
  puVar4 = (uint *)(param_1 + 0x538);
  if (iVar5 <= iVar7) {
    puVar4 = puVar8;
  }
LAB_67fe2f54:
  FUN_680a3d30(0x82dfeed0,0x275,*puVar4 / 10,0xffffffff);
  return;
}


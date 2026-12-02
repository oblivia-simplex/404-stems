// FUN_68129700 @ 0x68129700 (460 bytes)

void FUN_68129700(int param_1,undefined4 *param_2,int param_3)

{
  short sVar1;
  longlong lVar2;
  short sVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uStack_44 = *param_2;
  uStack_3c = param_2[2];
  iStack_40 = param_2[1] + 3;
  iStack_38 = param_2[3] + -1;
  iVar6 = FUN_6809b1f0(&uStack_44);
  iVar7 = FUN_6809da98(&uStack_44);
  uVar5 = uStack_44;
  puVar4 = &DAT_82e0dea0;
  if (param_3 == 0) {
    puVar4 = &DAT_82e0d748;
  }
  sVar3 = (short)iStack_38;
  if (0 < *(int *)(param_1 + 0x3dc)) {
    uStack_34 = *(undefined4 *)(param_1 + 4);
    iStack_30 = *(int *)(param_1 + 8);
    if (*(char *)(param_1 + 0x536) != '\0') {
      iStack_30 = iStack_30 + 6;
    }
    uStack_28 = *(undefined4 *)(param_1 + 0x10);
    uStack_2c = *(undefined4 *)(param_1 + 0xc);
    FUN_6809b1f0(&uStack_34);
    if (0 < *(int *)(param_1 + 0x3dc)) {
      uStack_34 = *(undefined4 *)(param_1 + 4);
      iStack_30 = *(int *)(param_1 + 8);
      if (*(char *)(param_1 + 0x536) != '\0') {
        iStack_30 = iStack_30 + 6;
      }
      uStack_28 = *(undefined4 *)(param_1 + 0x10);
      uStack_2c = *(undefined4 *)(param_1 + 0xc);
      FUN_6809b1f0(&uStack_34);
    }
  }
  FUN_68094240(*(undefined4 *)(param_1 + 0x84),0xffffff);
  sVar3 = sVar3 + ~(ushort)iVar7 + (short)(iVar7 / 2);
  FUN_68083be8(*(undefined4 *)(param_1 + 0x84),(int)(short)uStack_44,(int)sVar3,
               (int)(short)uStack_3c,2);
  uVar11 = 0;
  uVar8 = (int)((ulonglong)((longlong)(iVar7 * -0x8000) * 0x7fff7fff) >> 0x20) + iVar7 * 0x8000;
  FUN_68083be8(*(undefined4 *)(param_1 + 0x84),(int)(short)uStack_44,
               (int)(short)(sVar3 + ((short)(uVar8 >> 0xf) - (short)((int)uVar8 >> 0x1f))),
               (int)(short)uStack_3c,2);
  uVar8 = (int)((ulonglong)((longlong)(iVar7 * 0x7fff) * 0x7fff7fff) >> 0x20) + iVar7 * -0x7fff;
  FUN_68083be8(*(undefined4 *)(param_1 + 0x84),(int)(short)uStack_44,
               (int)(short)(sVar3 + ((short)(uVar8 >> 0xf) - (short)((int)uVar8 >> 0x1f))),
               (int)(short)uStack_3c,2);
  FUN_68094240(*(undefined4 *)(param_1 + 0x84),0xffffff);
  iVar12 = 0;
  while( true ) {
    iVar9 = (int)*(short *)(puVar4 + iVar12 * 4 + 4);
    sVar1 = *(short *)(puVar4 + iVar12 * 4 + 6);
    if ((iVar9 == 0x7fff) && (sVar1 == -0x8000)) break;
    lVar2 = (longlong)(int)uVar11 * -0x7efdfbf7 + ((ulonglong)uVar11 << 0x20);
    uVar10 = (int)((ulonglong)((longlong)(iVar7 * sVar1) * 0x7fff7fff) >> 0x20) - iVar7 * sVar1;
    uVar8 = (int)((ulonglong)((longlong)(iVar7 * iVar9) * 0x7fff7fff) >> 0x20) - iVar7 * iVar9;
    FUN_68087a58(*(undefined4 *)(param_1 + 0x84),
                 (int)(short)((short)uVar5 +
                             ((short)(uint)((ulonglong)lVar2 >> 0x26) - (short)(lVar2 >> 0x3f))),
                 (int)(short)(sVar3 + ((short)(uVar10 >> 0xf) - (short)((int)uVar10 >> 0x1f))),
                 (int)(short)(sVar3 + ((short)(uVar8 >> 0xf) - (short)((int)uVar8 >> 0x1f))));
    iVar12 = iVar12 + 1;
    uVar11 = uVar11 + iVar6 + -2;
    if (iVar12 == 0x7f) {
      return;
    }
  }
  return;
}


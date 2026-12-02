// FUN_6802ea60 @ 0x6802ea60 (320 bytes)

void FUN_6802ea60(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 short *param_6)

{
  float fVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  float local_3c;
  
  fVar1 = DAT_6802eba4;
  if (param_3 < param_4) {
    iVar6 = param_3 << 1;
    uVar7 = 0;
    uVar8 = 0;
    uVar9 = param_4 - param_3;
    do {
      iVar3 = FUN_6809ec18(&DAT_82f5c760,*(undefined4 *)(param_1 + 8),0xffffffff);
      if (iVar3 == 0) {
        return;
      }
      iVar4 = iVar6 * *(int *)(iVar3 + 0xc) + 0x200;
      iVar3 = FUN_6809eac0(&DAT_82f5c760,iVar3,iVar4);
      if (iVar3 == 0) {
        return;
      }
      sVar2 = thunk_EXT_FUN_0001ba9a(iVar3 + (iVar4 - *(int *)(iVar3 + 4)) + 0x20);
      iVar3 = *(int *)(param_1 + 0xc);
      *param_6 = sVar2;
      if (iVar3 == 2) {
        iVar3 = FUN_6809ec18(&DAT_82f5c760,*(undefined4 *)(param_1 + 8),0xffffffff);
        if (iVar3 == 0) {
          return;
        }
        iVar4 = iVar6 * *(int *)(iVar3 + 0xc);
        if (*(int *)(iVar3 + 0xc) != 1) {
          iVar4 = iVar4 + 2;
        }
        iVar3 = FUN_6809eac0(&DAT_82f5c760,iVar3,iVar4 + 0x200);
        if (iVar3 == 0) {
          return;
        }
        sVar2 = thunk_EXT_FUN_0001ba9a(iVar3 + ((iVar4 + 0x200) - *(int *)(iVar3 + 4)) + 0x20);
        param_6[1] = sVar2;
      }
      uVar5 = uVar7 / (uint)(param_4 - param_3);
      if (uVar5 / 10 != uVar8 / 10) {
        FUN_680a4618(&DAT_82e46610,(int)((ulonglong)uVar5 * 0xcccccccd >> 0x20),uVar5,0);
        uVar8 = uVar5;
      }
      fVar10 = (float)VectorSignedToFloat((int)*param_6,(byte)(in_fpscr >> 0x16) & 3);
      fVar10 = fVar10 / fVar1;
      fVar11 = fVar10;
      if (*(int *)(param_1 + 0xc) == 2) {
        fVar11 = (float)VectorSignedToFloat((int)param_6[1],(byte)(in_fpscr >> 0x16) & 3);
        fVar11 = fVar11 / fVar1;
      }
      local_3c = (fVar10 + fVar11) * 0.5;
      FUN_680b1288(param_5,&local_3c,1);
      uVar9 = uVar9 - 1;
      uVar7 = uVar7 + 100;
      iVar6 = iVar6 + 2;
    } while (uVar9 != 0);
  }
  return;
}


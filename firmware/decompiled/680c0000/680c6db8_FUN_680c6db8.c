// FUN_680c6db8 @ 0x680c6db8 (138 bytes)

void FUN_680c6db8(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_2c [8];
  
  FUN_68148bf0(param_1,auStack_2c);
  iVar1 = FUN_6809b1f0(param_2);
  if (0 < param_3) {
    iVar2 = *param_2;
    uVar6 = 0;
    uVar4 = param_3 - 1U;
    iVar5 = iVar1;
    iVar8 = iVar2;
    while( true ) {
      uVar3 = uVar6 / (param_3 - 1U) & 0xff;
      iVar7 = iVar2 + iVar5 / param_3 + -1;
      FUN_68094240(param_1,uVar3 | uVar3 << 8 | uVar3 << 0x10);
      FUN_6809a810(param_1,(int)(short)iVar8,(int)(short)param_2[1],(int)(short)iVar7,
                   (int)(short)param_2[3]);
      if (uVar4 == 0) break;
      iVar2 = *param_2;
      uVar6 = uVar6 + 0xff;
      uVar4 = uVar4 - 1;
      iVar5 = iVar5 + iVar1;
      iVar8 = iVar7;
    }
  }
  FUN_68088140(param_1,auStack_2c);
  return;
}


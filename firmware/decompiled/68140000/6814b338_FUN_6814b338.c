// FUN_6814b338 @ 0x6814b338 (288 bytes)

void FUN_6814b338(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  FUN_6809e370(param_2);
  FUN_6809cf38(0x80d4e630,0xffffffff,param_2);
  iVar1 = FUN_6809e458(param_2);
  if (iVar1 != 0) {
    FUN_6809e530();
  }
  iVar1 = FUN_6809e0e8(param_2);
  if (iVar1 == 0) {
    return;
  }
  prm_get(&DAT_82e009d0,0x66,0xffffffff);
  iVar2 = prm_get(&DAT_82e009d0,0xa4,0xffffffff);
  if (iVar2 < 0xf) {
    if (iVar2 < 0) {
      uVar5 = 0xffffffff;
      uVar4 = 0xab;
      goto LAB_6814b3e6;
    }
    iVar3 = prm_get(&DAT_82e009d0,0xa2,(int)(short)iVar2);
    iVar2 = prm_get(&DAT_82e009d0,0xa2,(int)(short)((short)iVar2 + 1));
    if (iVar2 != -1) goto LAB_6814b400;
  }
  else {
    uVar4 = 0xa2;
    uVar5 = 0xf;
LAB_6814b3e6:
    iVar3 = prm_get(&DAT_82e009d0,uVar4,uVar5);
  }
  iVar2 = prm_get(&DAT_82e009d0,0x66,0xffffffff);
LAB_6814b400:
  iVar6 = 0;
  if (iVar3 != -1) {
    iVar6 = iVar3;
  }
  iVar3 = prm_get(&DAT_82e009d0,0x66,0xffffffff);
  if (iVar3 < iVar2) {
    iVar2 = prm_get(&DAT_82e009d0,0x66,0xffffffff);
  }
  iVar3 = prm_get(&DAT_82e009d0,0x66,0xffffffff);
  if (iVar6 <= iVar3) {
    FUN_68147cd8(iVar1,iVar6,iVar2);
    return;
  }
  return;
}


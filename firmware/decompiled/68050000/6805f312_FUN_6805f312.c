// FUN_6805f312 @ 0x6805f312 (30 bytes)

/* WARNING: Possible PIC construction at 0x6805f31a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x6805f31e) */
/* WARNING: Removing unreachable block (ram,0x6805f32e) */
/* WARNING: Removing unreachable block (ram,0x6805f322) */

int FUN_6805f312(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  
  pbVar3 = *(byte **)(param_1 + 0x80);
  bVar1 = *pbVar3;
  iVar5 = 0;
  pbVar4 = pbVar3;
  iVar6 = param_1;
  while( true ) {
    if ((bVar1 & 1) == 0) {
      return iVar5;
    }
    iVar2 = FUN_6805e9fe(param_1,pbVar4,param_3,param_4,iVar6);
    if ((iVar2 != 0) && (iVar5 == 0)) {
      iVar5 = iVar2;
    }
    pbVar4 = *(byte **)(pbVar4 + 0x1c);
    if (pbVar4 == pbVar3) break;
    bVar1 = *pbVar4;
    param_4 = extraout_r3;
    param_3 = extraout_r2;
  }
  return iVar5;
}


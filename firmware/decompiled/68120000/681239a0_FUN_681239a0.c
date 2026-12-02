// FUN_681239a0 @ 0x681239a0 (112 bytes)

void FUN_681239a0(int param_1,ushort param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (6 < param_2) {
    param_2 = 0;
  }
  *(ushort *)(param_1 + 0x30) = param_2;
  if (iVar1 == 0) {
    return;
  }
  if ((short)param_2 < 3) {
    FUN_681427b0(iVar1,(&DAT_68123a08)[(short)param_2]);
    uVar3 = 0x3c;
  }
  else {
    FUN_68142798(iVar1,(&DAT_68123a0c)[param_2]);
    uVar3 = 100;
  }
  FUN_68142980(*(undefined4 *)(param_1 + 0x1c),uVar3);
  FUN_681429b0(*(undefined4 *)(param_1 + 0x1c),uVar3);
  iVar1 = FUN_680854f8(7);
  iVar2 = *(int *)(param_1 + 0x1c);
  *(undefined4 *)(iVar2 + 0x83c) = *(undefined4 *)(&DAT_68123a28 + iVar1 * 4);
  *(undefined4 *)(iVar2 + 0x840) = 0xffffffff;
  return;
}


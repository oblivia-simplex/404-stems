// FUN_68119430 @ 0x68119430 (108 bytes)

void FUN_68119430(int param_1,ushort param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (7 < param_2) {
    param_2 = 0;
  }
  *(ushort *)(param_1 + 0x40) = param_2;
  if (iVar1 == 0) {
    return;
  }
  if ((short)param_2 < 4) {
    FUN_681427b0(iVar1,*(undefined4 *)((short)param_2 * 4 + 0x6811949c));
  }
  else {
    FUN_68142798(iVar1,*(undefined4 *)((uint)param_2 * 4 + 0x6811949c));
    FUN_68142980(*(undefined4 *)(param_1 + 0x1c),100);
    FUN_681429b0(*(undefined4 *)(param_1 + 0x1c),100);
    func_0x68142858(*(undefined4 *)(param_1 + 0x1c),0x1e);
  }
  iVar1 = FUN_680854f8(7);
  iVar2 = *(int *)(param_1 + 0x1c);
  *(undefined4 *)(iVar2 + 0x83c) = *(undefined4 *)(iVar1 * 4 + 0x681194bc);
  *(undefined4 *)(iVar2 + 0x840) = 0xffffffff;
  return;
}


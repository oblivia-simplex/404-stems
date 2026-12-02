// FUN_6807dc94 @ 0x6807dc94 (180 bytes)

int FUN_6807dc94(int param_1,uint param_2,uint param_3,uint param_4,int *param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  
  iVar3 = -1;
  if ((param_1 == 0) || (*(int *)(param_1 + 0x30) == 0)) {
    return 10;
  }
  iVar2 = *(int *)(param_1 + 0x34);
  if (0x19 < (int)*(char *)(DAT_6807df80 + iVar2) - 0x41U) {
    return 0x23;
  }
  iVar1 = *param_5;
  if (iVar1 == -1) {
    iVar1 = FUN_6807dae6(param_1,param_2,0,param_5);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = *param_5;
    if (iVar1 == -1) {
      *param_6 = 0;
      goto LAB_6807dd0c;
    }
  }
  uVar4 = (uint)(iVar1 - *(int *)(iVar2 + 0x44)) >> *(sbyte *)(iVar2 + 0x2f);
  iVar3 = uVar4 + 2;
  *param_6 = ((uVar4 + 1 << *(sbyte *)(iVar2 + 0x2f)) + *(int *)(iVar2 + 0x44)) - *param_5;
LAB_6807dd0c:
  if (((*param_5 != -1) &&
      (uVar5 = thunk_EXT_FUN_0000e558(*param_6,0,*(undefined1 *)(iVar2 + 0x2e)),
      uVar4 = (uint)((ulonglong)uVar5 >> 0x20),
      uVar4 <= param_4 && (uint)(param_3 <= (uint)uVar5) <= uVar4 - param_4)) &&
     (iVar3 = FUN_6807d4de(param_1,iVar3,param_2 >> *(sbyte *)(iVar2 + 0x2f)), iVar3 != 0)) {
    return iVar3;
  }
  return 0;
}


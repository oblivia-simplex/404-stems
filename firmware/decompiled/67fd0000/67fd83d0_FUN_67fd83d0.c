// FUN_67fd83d0 @ 0x67fd83d0 (192 bytes)

int FUN_67fd83d0(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  undefined4 local_1c;
  
  uVar4 = param_2 & 0x8f | 0x80;
  if (param_1 == 0) {
    return 3;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    return 6;
  }
  pcVar1 = (char *)(param_1 + (uVar4 >> 7 | (param_2 & 0xf) << 1) * 0xc + 0x1c);
  if (*pcVar1 != '\0') {
    return 2;
  }
  FUN_68084168(&local_1c);
  *pcVar1 = '\x01';
  thunk_EXT_FUN_000047e2(local_1c);
  if ((char)uVar4 < '\0') {
    if (param_4 != 0) {
      FUN_67fdb520(param_3,param_4);
    }
    uVar2 = *(undefined4 *)(param_1 + 8);
    pcVar5 = *(code **)(*(int *)(param_1 + 0xc) + 8);
  }
  else {
    if (param_4 != 0) {
      FUN_67fdb570(param_3,param_4);
    }
    uVar2 = *(undefined4 *)(param_1 + 8);
    pcVar5 = *(code **)(*(int *)(param_1 + 0xc) + 0xc);
  }
  iVar3 = (*pcVar5)(uVar2,uVar4,param_3,param_4);
  if (iVar3 != 0) {
    FUN_68084168(&local_1c);
    *pcVar1 = '\0';
    thunk_EXT_FUN_000047e2(local_1c);
    return iVar3;
  }
  return 0;
}


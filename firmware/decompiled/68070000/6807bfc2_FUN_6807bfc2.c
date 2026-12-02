// FUN_6807bfc2 @ 0x6807bfc2 (182 bytes)

int FUN_6807bfc2(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  cVar1 = *(char *)(param_1 + 0x2d);
  if (cVar1 == '\0') {
    param_3 = param_3 + (param_3 >> 1) & 0xffff;
  }
  else if (cVar1 == '\x01') {
    param_3 = param_3 << 1;
  }
  else {
    param_3 = param_3 << 2;
    if ((cVar1 != '\x02') && (cVar1 != '\x03')) {
      return 0xf;
    }
  }
  iVar4 = *(int *)(param_1 + 0x38);
  iVar2 = thunk_EXT_FUN_0000e57e(param_3,0,*(undefined1 *)(param_1 + 0x2e));
  iVar4 = iVar4 + iVar2;
  if (cVar1 == '\x03') {
    uVar3 = (*(byte *)(param_1 + 0x28) & 1) + 1;
  }
  else if ((int)((uint)*(ushort *)(param_1 + 0x28) << 0x18) < 0) {
    uVar3 = *(ushort *)(param_1 + 0x28) & 7;
  }
  else {
    uVar3 = 1;
  }
  while( true ) {
    iVar2 = FUN_680781f2(param_1,iVar4,param_2);
    if (iVar2 != 0x1000) {
      return iVar2;
    }
    if (*(int *)(param_1 + 0xaa118) == 0) break;
    iVar2 = FUN_6807f36c((int)*(char *)(param_1 + 0xaa08c));
    iVar2 = (**(code **)(param_1 + 0xaa118))
                      (*(undefined4 *)(*(int *)(param_1 + 0xaa06c) + iVar2 * 4 + 0x10e8));
    if (iVar2 != 0) {
      if (((iVar2 != 1) || (*(byte *)(param_1 + 0x30) < 2)) || (*(byte *)(param_1 + 0x30) <= uVar3))
      {
        return 0x1000;
      }
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + *(int *)(param_1 + 0x18);
    }
  }
  return 0x1000;
}


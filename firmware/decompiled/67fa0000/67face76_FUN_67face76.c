// FUN_67face76 @ 0x67face76 (90 bytes)

int FUN_67face76(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_10;
  int local_c;
  
  iVar4 = *param_1;
  local_10 = param_3;
  local_c = param_4;
  iVar2 = FUN_67fb058e(param_1,param_2,&local_10,&local_c);
  if (iVar2 == 0) {
    *(uint *)(iVar4 + 0x2c) = *(uint *)(iVar4 + 0x2c) & 0xffff000f;
    *(uint *)(iVar4 + 0x2c) = local_c << 8 | local_10 << 4 | *(uint *)(iVar4 + 0x2c);
    uVar1 = DAT_67fad108;
    do {
    } while (-1 < *(int *)(iVar4 + 0x24) << 0x1c);
    *(uint *)(iVar4 + 0x2c) = *(uint *)(iVar4 + 0x2c) | 0x8000000;
    for (uVar3 = 0; (*(int *)(iVar4 + 0x2c) << 4 < 0 && (uVar3 < uVar1)); uVar3 = uVar3 + 1) {
    }
    if (uVar3 < uVar1) {
      return 0;
    }
    iVar2 = -0x32;
  }
  return iVar2;
}


// FUN_68061284 @ 0x68061284 (98 bytes)

/* WARNING: Type propagation algorithm not settling */

int FUN_68061284(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 uVar7;
  uint local_1c [2];
  
  local_1c[0] = 0;
  local_1c[1] = 0xffffffff;
  iVar1 = FUN_68060c84(param_1);
  if (iVar1 == 0) {
    iVar2 = 10;
  }
  else {
    puVar6 = local_1c + 1;
    uVar7 = 0;
    puVar5 = local_1c;
    iVar2 = FUN_6807d08c(*(int *)(param_1 + 8) + 8);
    if (iVar2 == 0) {
      if (local_1c[0] < *(uint *)(iVar1 + 0x58)) {
        uVar4 = thunk_EXT_FUN_0000e558
                          (local_1c[0],0,
                           (uint)*(byte *)(iVar1 + 0x2f) + (uint)*(byte *)(iVar1 + 0x2e));
        uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
      else {
        uVar4 = CONCAT44(*(uint *)(iVar1 + 0x58),*(undefined4 *)(iVar1 + 0x50));
        uVar3 = *(undefined4 *)(iVar1 + 0x54);
      }
      FUN_68060c94(param_1,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4,uVar3,puVar5,puVar6,uVar7);
    }
  }
  return iVar2;
}


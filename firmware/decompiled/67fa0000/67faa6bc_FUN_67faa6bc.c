// FUN_67faa6bc @ 0x67faa6bc (84 bytes)

int FUN_67faa6bc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_40 [24];
  uint local_28;
  
  iVar2 = 0;
  if (*(int *)(param_1 + 0x58) != 0) {
    uVar1 = FUN_67fb08ec();
    FUN_67fb3e4c(auStack_40,uVar1,0x30);
    local_28 = (uint)*(byte *)(param_1 + 0x9b);
    iVar2 = FUN_67fb1012(auStack_40,*(undefined4 *)(param_1 + 0x58));
    if (iVar2 < 0) {
      FUN_67fb277e(1,DAT_67faa848,0,1,6,iVar2,1,0x3ec,&DAT_67faa84c,param_1 + 0x6c);
    }
  }
  return iVar2;
}


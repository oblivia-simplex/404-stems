// FUN_680edf70 @ 0x680edf70 (116 bytes)

undefined4 FUN_680edf70(int param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 != 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x1a74) != 0) {
    FUN_6813d298(*(int *)(param_1 + 0x1a74),param_3);
    return 1;
  }
  iVar2 = FUN_6809f9e0(0x2a);
  if (iVar2 != 0) {
    sVar1 = FUN_68099510();
    FUN_68092378(&DAT_82e009d0,(int)(short)(sVar1 + 0xe3),param_3,0,0xffffffff);
    return 1;
  }
  iVar2 = *(int *)(param_1 + 0x1a6c);
  if (iVar2 != 0) {
    iVar3 = FUN_68083e80(iVar2);
    FUN_68083e50(iVar2,iVar3 + param_3);
    FUN_68095ad8(*(undefined4 *)(param_1 + 0x1a78));
  }
  FUN_68095ad8(*(undefined4 *)(param_1 + 0x1a78));
  return 1;
}


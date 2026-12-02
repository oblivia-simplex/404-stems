// FUN_6806d7c0 @ 0x6806d7c0 (162 bytes)

int FUN_6806d7c0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (((param_2 == 0) || (param_1 == 0)) || (*(int *)(param_1 + 4) == 0)) {
    iVar2 = 10;
  }
  else {
    iVar2 = 0;
    if ((*(char *)(param_2 + 600) != '\0') && ((*(byte *)(param_2 + 0x268) & 0x18) == 0)) {
      for (uVar3 = 0; uVar3 < *(byte *)(param_2 + 600); uVar3 = uVar3 + 1) {
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = FUN_6806cb68(param_1,0);
        if ((iVar2 == 0) && (iVar2 = FUN_6806c8ce(param_1), iVar2 == 0)) {
          iVar1 = param_2 + uVar3 * 0x1a;
          FUN_6807f378(iVar1,param_1 + 0x65,10);
          FUN_6807f378(iVar1 + 10,param_1 + 0x72,0xc);
          FUN_6807f378(iVar1 + 0x16,param_1 + 0x80,4);
        }
      }
      if (iVar2 == 0) {
        *(undefined2 *)(param_2 + (uint)*(byte *)(param_2 + 600) * 0x1a) = 0;
      }
    }
  }
  return iVar2;
}


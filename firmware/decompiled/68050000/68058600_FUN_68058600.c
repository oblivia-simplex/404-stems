// FUN_68058600 @ 0x68058600 (116 bytes)

int FUN_68058600(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uStack_10;
  
  if (param_1 == 0) {
    return 1;
  }
  uStack_10 = param_4;
  iVar1 = FUN_6805859c();
  if (iVar1 != 0) {
    return iVar1;
  }
  puVar2 = (uint *)FUN_68058b82(param_1);
  if ((*puVar2 & 1) == 0) {
    iVar1 = 0xc;
  }
  else {
    if ((int)(*puVar2 << 0x1e) < 0) {
      return 0xd;
    }
    iVar1 = FUN_68058404(param_1,puVar2,&uStack_10);
    if (iVar1 == 0) {
      if ((short)puVar2[8] == 1) {
        uVar3 = (**(code **)(puVar2[4] + 4))(param_1);
        iVar1 = FUN_68058b96(puVar2,uVar3);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
      iVar1 = func_0x68058c24(puVar2);
      if (iVar1 == 0) {
        *(short *)(puVar2 + 8) = (short)puVar2[8] + -1;
        *(undefined4 *)(DAT_680586dc + (uStack_10 & 0xffff) * 8 + 8) = 0;
        return 0;
      }
    }
  }
  return iVar1;
}


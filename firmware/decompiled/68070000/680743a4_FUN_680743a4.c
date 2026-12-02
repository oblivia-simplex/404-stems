// FUN_680743a4 @ 0x680743a4 (112 bytes)

int FUN_680743a4(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  short *psVar1;
  int iVar2;
  uint *puVar3;
  uint local_10;
  
  if (param_1 == 0) {
    return 1;
  }
  if (param_1 == 0) {
    return 1;
  }
  local_10 = param_4;
  iVar2 = FUN_68059a40();
  if (iVar2 == 0) {
    puVar3 = (uint *)FUN_680599d2(param_1);
    if ((*puVar3 & 1) == 0) {
      return 0xc;
    }
    if (-1 < (int)(*puVar3 << 0x1e)) {
      iVar2 = FUN_68059206(param_1,puVar3,&local_10);
      psVar1 = DAT_68059604;
      if (iVar2 == 0) {
        if (*(short *)((int)puVar3 + 0xe) == 1) {
          *puVar3 = *puVar3 & 0xfffffffe;
          *psVar1 = *psVar1 + -1;
        }
        *(short *)((int)puVar3 + 0xe) = *(short *)((int)puVar3 + 0xe) + -1;
        (psVar1 + (local_10 & 0xffff) * 4 + 0x14)[0] = 0;
        (psVar1 + (local_10 & 0xffff) * 4 + 0x14)[1] = 0;
      }
      return iVar2;
    }
    iVar2 = 0xd;
  }
  return iVar2;
}


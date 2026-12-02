// FUN_68055a30 @ 0x68055a30 (114 bytes)

int FUN_68055a30(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int local_28;
  
  iVar1 = 0;
  local_28 = 0;
  if ((param_5 == 1) && (param_4 == 0)) {
    iVar1 = -3;
  }
  else {
    for (uVar5 = 0; uVar5 < param_3; uVar5 = uVar5 + 1) {
      iVar1 = FUN_68055d46(*(int *)(param_1 + 0xc) + (param_2 + uVar5 >> 5) * 4,
                           param_2 + uVar5 & 0x1f,&local_28,param_5);
      if ((-1 < iVar1) && (param_5 == 1)) {
        puVar2 = (uint *)(param_4 + (uVar5 >> 5) * 4);
        uVar3 = 1 << (uVar5 & 0x1f);
        uVar4 = *puVar2;
        if (local_28 == 1) {
          uVar4 = uVar4 | uVar3;
        }
        else {
          uVar4 = uVar4 & ~uVar3;
        }
        *puVar2 = uVar4;
      }
    }
  }
  return iVar1;
}


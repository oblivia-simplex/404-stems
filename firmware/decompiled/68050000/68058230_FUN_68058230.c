// FUN_68058230 @ 0x68058230 (124 bytes)

void FUN_68058230(int param_1,int param_2,short *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_30 [20];
  
  uVar3 = 0;
  *param_3 = -1;
  do {
    iVar1 = param_1 + uVar3 * 0x14;
    uVar2 = *(uint *)(iVar1 + 0x18);
    if (uVar2 == 0) {
      FUN_6807f378(param_1 + uVar3 * 0x14 + 0xc,param_2,0x14);
      if (*param_3 != -1) {
        return;
      }
      *param_3 = (short)uVar3;
      return;
    }
    if (*(uint *)(param_2 + 0xc) < uVar2) {
      iVar1 = iVar1 + 0xc;
      FUN_6807f378(auStack_30,iVar1,0x14);
      FUN_6807f378(iVar1,param_2,0x14);
      FUN_6807f378(param_2,auStack_30,0x14);
      if (*param_3 == -1) {
        *param_3 = (short)uVar3;
      }
    }
    uVar3 = uVar3 + 1 & 0xffff;
  } while (uVar3 < 4);
  return;
}


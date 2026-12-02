// FUN_68076346 @ 0x68076346 (190 bytes)

int FUN_68076346(int param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_80 [80];
  undefined1 auStack_30 [12];
  
  iVar3 = *(int *)(param_1 + 0x22c);
  *param_3 = 1;
  FUN_6807e1b6(auStack_80,auStack_30,iVar3,param_1 + 0x234,0,0,4);
  uVar4 = 1;
LAB_680763e8:
  uVar1 = 0x800000;
  if (*(char *)(iVar3 + 0x2d) != '\x03') {
    uVar1 = 0x10000;
  }
  if (uVar1 < uVar4) {
    FUN_6807e12e(auStack_80);
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_68074ba8(auStack_80,uVar4,param_2,*(undefined4 *)(iVar3 + 0xaa07c));
    uVar1 = 0;
    if (iVar2 == 0) {
      for (; uVar1 < *(uint *)(iVar3 + 0xaa074); uVar1 = uVar1 + 1) {
        if (*(int *)(*(int *)(iVar3 + 0xaa07c) + uVar1 * 4) != -1) goto LAB_680763b8;
        *param_3 = *param_3 + 0x20;
      }
      goto LAB_680763e2;
    }
    FUN_6807e12e(auStack_80);
  }
  return iVar2;
LAB_680763b8:
  while( true ) {
    uVar4 = *(uint *)(*(int *)(iVar3 + 0xaa07c) + uVar1 * 4);
    if ((uVar4 & 1) == 0) break;
    *(uint *)(*(int *)(iVar3 + 0xaa07c) + uVar1 * 4) = uVar4 >> 1;
    *param_3 = *param_3 + 1;
  }
  uVar4 = 0x800000;
  if (*(char *)(iVar3 + 0x2d) != '\x03') {
    uVar4 = 0x10000;
  }
  uVar4 = uVar4 + 1;
LAB_680763e2:
  uVar4 = uVar4 + *(int *)(iVar3 + 0xaa074) * 0x20;
  goto LAB_680763e8;
}


// FUN_6813f7a0 @ 0x6813f7a0 (186 bytes)

int FUN_6813f7a0(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char cStack_1f;
  char cStack_1e;
  uint local_1c;
  
  cStack_1f = (char)(param_2 >> 0x10);
  cStack_1e = (char)(param_2 >> 8);
  local_1c = param_2;
  if (param_2 >> 0x18 == 0x49) {
    if ((cStack_1f != 'D') || (cStack_1e != '3')) {
      iVar5 = 0;
      goto LAB_6813f846;
    }
  }
  else {
    if (param_2 >> 0x18 != 0x54) {
      iVar5 = 0;
      goto LAB_6813f846;
    }
    if (cStack_1f != 'A') {
      iVar5 = 0;
      goto LAB_6813f846;
    }
    if (cStack_1e != 'G') {
      iVar5 = 0;
      goto LAB_6813f846;
    }
  }
  FUN_68092bf8(*(undefined4 *)(param_1 + 0x1c),2,1);
  FUN_68092bb0(*(undefined4 *)(param_1 + 0x1c),&local_1c,4);
  uVar4 = local_1c;
  uVar1 = local_1c >> 1;
  uVar2 = local_1c & 0x7fff;
  uVar3 = local_1c & 0x7fffff;
  FUN_68092bf8(*(undefined4 *)(param_1 + 0x1c),0xfffffff6,1);
  iVar5 = (uVar4 >> 3 & 0xf000000) + 10 + (uVar4 & 0xff | uVar1 & 0x80) +
          ((uVar4 >> 10 & 0xc0) + (uVar2 >> 9)) * 0x100 +
          ((uVar4 >> 0x13 & 0xe0) + (uVar3 >> 0x12)) * 0x10000;
LAB_6813f846:
  FUN_68092bf8(*(undefined4 *)(param_1 + 0x1c),0xffffff80,2);
  return iVar5;
}


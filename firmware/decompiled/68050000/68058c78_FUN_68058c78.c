// FUN_68058c78 @ 0x68058c78 (408 bytes)

void FUN_68058c78(int *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint local_2c;
  uint local_28;
  
  if (param_4 == 0xffffffff) {
    sVar2 = prm_get(&DAT_82e009d0,0,0xffffffff);
    sVar3 = prm_get(&DAT_82e009d0,1,0xffffffff);
    uVar6 = prm_get(&DAT_82e009d0,0x7a,(int)(short)(sVar3 + sVar2 * 0x10));
    if (4 < uVar6) {
      uVar6 = 0;
    }
  }
  else {
    uVar6 = param_4;
    if (4 < (param_4 & 0xffff)) {
      uVar6 = 0;
    }
  }
  psVar1 = (short *)((int)param_1 + uVar6 * 2 + 0xc4);
  iVar5 = (int)*psVar1;
  (**(code **)(*param_1 + 0x1c))(param_1,param_2,&local_28,&local_2c,param_4);
  if ((int)param_3 < (int)local_28) {
    param_3 = local_28;
  }
  if ((int)local_2c < (int)param_3) {
    param_3 = local_2c;
  }
  sVar2 = (short)param_3;
  switch(param_2) {
  case 0x27c:
    if (param_3 != (int)*psVar1) {
      *psVar1 = sVar2;
      return;
    }
  default:
    return;
  case 0x27f:
    uVar4 = *(undefined4 *)(iVar5 * 0x18 + -0x7fd1a4c0);
    *(short *)((int)param_1 + iVar5 * 2 + uVar6 * 0x62 + 0xce) = sVar2;
    break;
  case 0x280:
    *(short *)((int)param_1 + iVar5 * 2 + uVar6 * 0x62 + 0x2b8) = sVar2;
    uVar4 = *(undefined4 *)(iVar5 * 0x18 + -0x7fd1a4bc);
    break;
  case 0x281:
    *(short *)((int)param_1 + iVar5 * 2 + uVar6 * 0x62 + 0x4a2) = sVar2;
    uVar4 = *(undefined4 *)(iVar5 * 0x18 + -0x7fd1a4b8);
    break;
  case 0x282:
    *(short *)((int)param_1 + iVar5 * 2 + uVar6 * 0x62 + 0x68c) = sVar2;
    uVar4 = *(undefined4 *)(iVar5 * 0x18 + -0x7fd1a4b4);
    break;
  case 0x283:
    *(short *)((int)param_1 + iVar5 * 2 + uVar6 * 0x62 + 0x876) = sVar2;
    uVar4 = *(undefined4 *)(iVar5 * 0x18 + -0x7fd1a4b0);
    break;
  case 0x284:
    *(short *)((int)param_1 + iVar5 * 2 + uVar6 * 0x62 + 0xa60) = sVar2;
    FUN_68069578(0x80592500,*(undefined4 *)(iVar5 * 0x18 + -0x7fd1a4ac),uVar6,param_3 & 0xff);
    return;
  }
  FUN_68069578(0x80592500,uVar4,uVar6,param_3 & 0xff);
  return;
}


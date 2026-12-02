// FUN_68095328 @ 0x68095328 (12 bytes)

uint FUN_68095328(undefined4 param_1,uint param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  if (param_2 == 0xffffffff) {
    uVar5 = 1;
    uVar3 = 7;
    iVar4 = 0;
    do {
      if (*(int *)(&DAT_202ae1a0 + iVar4) == 0) {
        piVar1 = (int *)(&DAT_202ae1a0 + iVar4);
        if (param_3 == 0xffffffff) goto LAB_67fe6f36;
      }
      else {
        piVar1 = (int *)(&DAT_202ae1a0 + iVar4);
        if (*(uint *)(*(int *)(&DAT_202ae1a0 + iVar4) + 0x14274) == param_3) goto LAB_67fe6f36;
      }
      if (*(int *)(&DAT_202ae1f8 + iVar4) == 0) {
        if (param_3 != 0xffffffff) goto LAB_67fe6e54;
LAB_67fe6f08:
        piVar1 = (int *)(&DAT_202ae1f8 + iVar4);
LAB_67fe6f34:
        uVar5 = 1;
        goto LAB_67fe6f36;
      }
      if (*(uint *)(*(int *)(&DAT_202ae1f8 + iVar4) + 0x14274) == param_3) goto LAB_67fe6f08;
LAB_67fe6e54:
      if (*(int *)(&DAT_202ae250 + iVar4) == 0) {
        if (param_3 == 0xffffffff) goto LAB_67fe6f0c;
      }
      else if (*(uint *)(*(int *)(&DAT_202ae250 + iVar4) + 0x14274) == param_3) {
LAB_67fe6f0c:
        piVar1 = (int *)(&DAT_202ae250 + iVar4);
        goto LAB_67fe6f34;
      }
      if (*(int *)(&DAT_202ae2a8 + iVar4) == 0) {
        if (param_3 == 0xffffffff) goto LAB_67fe6f10;
      }
      else if (*(uint *)(*(int *)(&DAT_202ae2a8 + iVar4) + 0x14274) == param_3) {
LAB_67fe6f10:
        piVar1 = (int *)(&DAT_202ae2a8 + iVar4);
        goto LAB_67fe6f34;
      }
      if (*(int *)(&DAT_202ae300 + iVar4) == 0) {
        if (param_3 == 0xffffffff) goto LAB_67fe6f18;
      }
      else if (*(uint *)(*(int *)(&DAT_202ae300 + iVar4) + 0x14274) == param_3) {
LAB_67fe6f18:
        piVar1 = (int *)(&DAT_202ae300 + iVar4);
        goto LAB_67fe6f34;
      }
      if (*(int *)(&DAT_202ae358 + iVar4) == 0) {
        if (param_3 == 0xffffffff) goto LAB_67fe6f20;
      }
      else if (*(uint *)(*(int *)(&DAT_202ae358 + iVar4) + 0x14274) == param_3) {
LAB_67fe6f20:
        piVar1 = (int *)(&DAT_202ae358 + iVar4);
        goto LAB_67fe6f34;
      }
      if (*(int *)(&DAT_202ae3b0 + iVar4) == 0) {
        if (param_3 == 0xffffffff) goto LAB_67fe6f28;
      }
      else if (*(uint *)(*(int *)(&DAT_202ae3b0 + iVar4) + 0x14274) == param_3) {
LAB_67fe6f28:
        piVar1 = (int *)(&DAT_202ae3b0 + iVar4);
        goto LAB_67fe6f34;
      }
      if (*(int *)(&DAT_202ae408 + iVar4) == 0) {
        uVar2 = 0xffffffff;
        if (param_3 == 0xffffffff) goto LAB_67fe6f30;
      }
      else {
        uVar2 = *(uint *)(*(int *)(&DAT_202ae408 + iVar4) + 0x14274);
        if (uVar2 == param_3) {
LAB_67fe6f30:
          piVar1 = (int *)(&DAT_202ae408 + iVar4);
          goto LAB_67fe6f34;
        }
      }
      iVar4 = iVar4 + 0x2c0;
      bVar6 = uVar3 < 0x1f;
      uVar3 = uVar3 + 8;
      uVar5 = (uint)bVar6;
    } while (iVar4 != 0xb00);
  }
  else {
    uVar3 = 0;
    piVar1 = (int *)&DAT_202ae1a0;
    uVar5 = 1;
    do {
      if (*piVar1 == 0) {
        uVar2 = 0xffffffff;
        if (param_3 == 0xffffffff) goto LAB_67fe6e04;
      }
      else {
        uVar2 = *(uint *)(*piVar1 + 0x14274);
        if (uVar2 == param_3) {
LAB_67fe6e04:
          uVar2 = piVar1[0xb];
          if (uVar2 == param_2) {
LAB_67fe6f36:
            uVar3 = FUN_67fea558(piVar1);
            return uVar5 & uVar3;
          }
        }
      }
      bVar6 = uVar3 < 0x1f;
      uVar3 = uVar3 + 1;
      piVar1 = piVar1 + 0x16;
      uVar5 = (uint)bVar6;
    } while (uVar3 != 0x20);
  }
  return uVar5 & uVar2;
}


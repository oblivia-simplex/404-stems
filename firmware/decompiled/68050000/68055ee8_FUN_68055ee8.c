// FUN_68055ee8 @ 0x68055ee8 (232 bytes)

void FUN_68055ee8(uint *param_1,uint param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  if ((int)param_1 < 0x401bc000) {
    if (param_1 == (uint *)0x400c0000) {
      iVar5 = 5;
    }
    else {
      if (param_1 != (uint *)&DAT_401b8000) goto LAB_68055f76;
      iVar5 = 1;
    }
  }
  else if (param_1 == (uint *)0x401c4000) {
    iVar5 = 4;
  }
  else if (param_1 == (uint *)0x401c0000) {
    iVar5 = 3;
  }
  else {
    if (param_1 != (uint *)&DAT_401bc000) goto LAB_68055f76;
    iVar5 = 2;
  }
  uVar2 = (uint)*(short *)(iVar5 * 2 + 0x6805603c);
  uVar6 = uVar2 >> 8;
  *(uint *)(uVar6 * 4 + 0x400fc068) = 3 << (uVar2 & 0x1f) | *(uint *)(uVar6 * 4 + 0x400fc068);
LAB_68055f76:
  uVar2 = 1 << (param_2 & 0xff);
  param_1[5] = param_1[5] & ~uVar2;
  uVar6 = ~uVar2;
  if (*param_3 == '\0') {
    uVar3 = param_1[1] & uVar6;
  }
  else {
    uVar3 = *param_1 | uVar2;
    if (param_3[1] == '\0') {
      uVar3 = *param_1 & uVar6;
    }
    *param_1 = uVar3;
    uVar3 = param_1[1] | uVar2;
  }
  param_1[1] = uVar3;
  iVar5 = 0x10;
  cVar1 = param_3[2];
  uVar3 = param_2 - 0x10;
  if (param_2 < 0x10) {
    iVar5 = 0xc;
    uVar3 = param_2;
  }
  param_1[7] = param_1[7] & uVar6;
  switch(cVar1) {
  case '\x01':
    *(uint *)((int)param_1 + iVar5) =
         *(uint *)((int)param_1 + iVar5) & ~(3 << ((uVar3 & 0x7f) << 1));
    return;
  case '\x02':
    uVar2 = *(uint *)((int)param_1 + iVar5);
    iVar4 = 1;
    break;
  case '\x03':
    uVar2 = *(uint *)((int)param_1 + iVar5);
    iVar4 = 2;
    break;
  case '\x04':
    *(uint *)((int)param_1 + iVar5) = 3 << ((uVar3 & 0x7f) << 1) | *(uint *)((int)param_1 + iVar5);
    return;
  case '\x05':
    param_1[7] = param_1[7] | uVar2;
  default:
    return;
  }
  *(uint *)((int)param_1 + iVar5) =
       uVar2 & ~(3 << ((uVar3 & 0x7f) << 1)) | iVar4 << ((uVar3 & 0x7f) << 1);
  return;
}


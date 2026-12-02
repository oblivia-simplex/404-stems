// FUN_67fb038a @ 0x67fb038a (234 bytes)

undefined4 FUN_67fb038a(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  
  uVar1 = DAT_67fb062c;
  if (param_3 == 0) {
    uVar2 = 8;
    uVar3 = 0x80;
    uVar4 = 0x4000;
  }
  else {
    if (param_2 < 0xc351) {
      uVar3 = 0;
    }
    else if (DAT_67fb0624 < param_2) {
      uVar3 = 0xc0;
    }
    else {
      uVar3 = 0x80;
    }
    uVar2 = 0x38;
    uVar4 = 0;
  }
  if (*(char *)(param_1 + 0x88) == '\0') {
    puVar5 = DAT_67fb0628 + 2;
    puVar6 = DAT_67fb0628;
  }
  else {
    if (*(char *)(param_1 + 0x88) != '\x01') {
      return 0xfffffff7;
    }
    puVar5 = DAT_67fb0628 + -0x2c;
    puVar6 = DAT_67fb0628 + -0x28;
  }
  *puVar6 = *puVar6 & 0xfffe0000 | uVar3 | uVar2 | DAT_67fb062c;
  puVar6[1] = puVar6[1] & 0xfffe0000 | uVar3 | uVar2 | uVar4 | 0x10001;
  *puVar5 = *puVar5 & 0xfffe0000 | uVar3 | uVar2 | uVar1;
  puVar5[1] = puVar5[1] & 0xfffe0000 | uVar3 | uVar2 | uVar1;
  puVar5[2] = puVar5[2] & 0xfffe0000 | uVar3 | uVar2 | uVar1;
  puVar5[3] = puVar5[3] & 0xfffe0000 | uVar3 | uVar2 | uVar1;
  return 0;
}


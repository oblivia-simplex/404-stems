// FUN_68051464 @ 0x68051464 (798 bytes)

int FUN_68051464(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int local_318;
  int local_314;
  undefined1 auStack_310 [516];
  undefined1 local_10c [2];
  undefined2 local_10a;
  undefined2 local_108;
  undefined1 local_106;
  undefined1 local_105;
  undefined2 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined2 local_f8;
  undefined2 local_f6;
  undefined1 local_f4;
  char local_e8 [2];
  undefined2 local_e6;
  char local_e2;
  undefined2 local_d4;
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [24];
  uint local_b0;
  ushort local_aa;
  undefined1 auStack_9c [68];
  int local_58;
  int local_38;
  int local_28;
  int local_24;
  undefined1 auStack_20 [4];
  
  iVar1 = FUN_6805dc22(param_1,&local_318);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (param_2 == (undefined1 *)0x0) {
    local_10c[0] = 0xff;
    local_108 = 0xffff;
    local_10a = 0xffff;
    param_2 = local_10c;
    local_106 = 0xff;
    local_105 = 0xff;
    local_f8 = 0xffff;
    local_104 = 0xffff;
    local_100 = 0xffffffff;
    local_f4 = 0;
    local_fc = 0xffffffff;
    local_f6 = 0xffff;
  }
  else {
    iVar1 = FUN_68051898(param_2);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  iVar1 = FUN_68051158(param_1,param_2,local_e8);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar2 = FUN_6805f390(local_318,local_e6);
  iVar1 = DAT_680517b4;
  if (iVar2 != 0) {
    return iVar2;
  }
  while (iVar2 = FUN_6805e48c(local_e8,auStack_310), iVar2 != 0) {
    if (param_2[6] != -1) {
      return iVar2;
    }
    uVar3 = 1;
    do {
      if (local_e2 == *(char *)(iVar1 + uVar3 + -1)) {
        local_e2 = *(char *)(iVar1 + uVar3);
        break;
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < 8);
    if (uVar3 == 8) {
      return 1;
    }
  }
  iVar1 = FUN_6805e406(local_318,auStack_310,0,1,0x200,auStack_20);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_6805dc3a(param_1);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_6805f12e(local_318);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (local_e8[0] == '\x02') {
    iVar1 = FUN_6805f1d6(local_318,0xffffffff,&local_314);
    if (iVar1 != 0) {
      return iVar1;
    }
    uVar4 = FUN_6805dce2(local_318);
    FUN_6807f3a2(*(undefined4 *)(local_314 + 4),0,uVar4);
    for (uVar3 = 1; uVar5 = FUN_6805dd5a(local_318), uVar3 < uVar5; uVar3 = uVar3 + 1) {
      uVar4 = FUN_6805dce2(local_318);
      iVar1 = FUN_6805e406(local_318,*(undefined4 *)(local_314 + 4),uVar3,1,uVar4,auStack_20);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    FUN_6807f378(*(undefined4 *)(local_314 + 4),auStack_310,0x200);
    uVar3 = FUN_6805dce2(local_318);
    if (0x200 < uVar3) {
      iVar1 = FUN_6805dce2(local_318);
      FUN_6807f3a2(*(int *)(local_314 + 4) + 0x200,0,iVar1 + -0x200);
      uVar4 = FUN_6805dce2(local_318);
      iVar1 = FUN_6805e406(local_318,*(undefined4 *)(local_314 + 4),0,1,uVar4,auStack_20);
      if (iVar1 != 0) goto LAB_6805166a;
    }
    uVar4 = FUN_6805dce2(local_318);
    iVar1 = FUN_6805e406(local_318,*(undefined4 *)(local_314 + 4),local_aa,1,uVar4,auStack_20);
    if (iVar1 != 0) goto LAB_6805166a;
    iVar1 = FUN_6805e46c(*(undefined4 *)(local_314 + 4),auStack_9c);
    if (iVar1 != 0) goto LAB_68051764;
    local_28 = local_38 + -1;
    local_24 = local_58 + 1;
    uVar4 = FUN_6805dce2(local_318);
    FUN_6807f3a2(*(undefined4 *)(local_314 + 4),0,uVar4);
    iVar1 = FUN_6805e4f4(&local_28,*(undefined4 *)(local_314 + 4));
    if (iVar1 != 0) {
LAB_6805166a:
      FUN_6805f21c(local_318,local_314);
      return iVar1;
    }
    uVar4 = FUN_6805dce2(local_318);
    iVar1 = FUN_6805e406(local_318,*(undefined4 *)(local_314 + 4),local_d4,1,uVar4,auStack_20);
    if (iVar1 != 0) goto LAB_6805166a;
    uVar4 = FUN_6805dce2(local_318);
    iVar1 = FUN_6805e406(local_318,*(undefined4 *)(local_314 + 4),local_aa + 1,1,uVar4,auStack_20);
    if (iVar1 != 0) goto LAB_68051764;
    FUN_6805f30c(local_318);
    FUN_6805f21c(local_318,local_314);
  }
  iVar1 = FUN_68054688(local_318);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_68051dd4(local_318);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (param_2[0x18] != '\0') {
    FUN_68051bd8(local_318);
    iVar1 = FUN_6805f1d6(local_318,0xffffffff,&local_314);
    if (iVar1 != 0) {
      return iVar1;
    }
    FUN_680519d4(*(undefined4 *)(local_314 + 4),auStack_d0);
    FUN_680519da(*(undefined4 *)(local_314 + 4),auStack_c8);
    FUN_680519e2(*(undefined4 *)(local_314 + 4),8);
    FUN_680519e6(*(undefined4 *)(local_314 + 4),0);
    FUN_680519ea(*(undefined4 *)(local_314 + 4),0);
    FUN_680519ee(*(undefined4 *)(local_314 + 4),0);
    FUN_680519f2(*(undefined4 *)(local_314 + 4),0);
    FUN_680519f6(*(undefined4 *)(local_314 + 4),0);
    FUN_680519fa(*(undefined4 *)(local_314 + 4),0);
    FUN_68051a02(*(undefined4 *)(local_314 + 4),local_b0 & 0xffff);
    FUN_68051a06(*(undefined4 *)(local_314 + 4),local_b0 >> 0x10);
    FUN_68051a0a(*(undefined4 *)(local_314 + 4),0);
    *(undefined4 *)(*(int *)(local_318 + 0xac) + 8) = 1;
    iVar1 = FUN_68051b36(local_318,*(undefined4 *)(local_314 + 4));
    if (iVar1 != 0) {
LAB_68051764:
      FUN_6805f21c(local_318,local_314);
      return iVar1;
    }
    FUN_6805f30c(local_318);
    FUN_6805f21c(local_318,local_314);
  }
  return 0;
}


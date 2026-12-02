// FUN_68137fa0 @ 0x68137fa0 (22 bytes)

undefined4 FUN_68137fa0(int param_1,undefined4 param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;
  
  switch(param_2) {
  case 0x23:
  case 0x3f:
    iVar3 = FUN_68084a40(param_1);
    if (iVar3 == 0) {
      uVar7 = *(uint *)(param_1 + 0x2c);
      uVar4 = uVar7 - 1;
      if (0xc < (int)uVar7) {
        uVar4 = 0xc;
      }
      uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
      if (uVar7 == uVar4) {
        return 1;
      }
code_r0x681380a6:
      *(uint *)(param_1 + 0x2c) = uVar4;
      FUN_68086860(param_1);
      return 1;
    }
    FUN_68084a48(param_1);
    break;
  case 0x24:
  case 0x40:
    iVar3 = FUN_68084a40(param_1);
    if (iVar3 != 0) {
      FUN_68084ae0(param_1);
      return 1;
    }
    uVar6 = *(uint *)(param_1 + 0x2c);
    uVar7 = uVar6;
    if (10 < (int)uVar6) {
      uVar7 = 0xb;
    }
    uVar4 = uVar7 + 1;
    if ((int)uVar7 < 0) {
      uVar4 = 0;
    }
    if (uVar6 != uVar4) goto code_r0x681380a6;
    break;
  default:
    return 0;
  case 0x31:
    FUN_68091fb8(*(undefined4 *)(param_1 + 0x24),0x1a00,param_1 + 0x30,0xd);
    return 1;
  case 0x3c:
    iVar3 = FUN_68084a40(param_1);
    if (iVar3 != 0) {
      func_0x6815c568(0x802499cc);
      return 1;
    }
    break;
  case 0x3d:
    iVar3 = *(int *)(param_1 + 0x28);
    goto joined_r0x68138038;
  case 0x3e:
    iVar3 = *(int *)(param_1 + 0x28);
joined_r0x68138038:
    if (iVar3 != 0) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      FUN_68086860(param_1);
      return 1;
    }
    break;
  case 0x41:
    iVar3 = *(int *)(param_1 + 0x2c) * 3;
    pcVar5 = (char *)(param_1 + *(int *)(param_1 + 0x2c) + 0x30);
    cVar1 = *pcVar5;
    if ((s_0900900900900900900ZZ0Z00Z009009_8022d4e8[iVar3] <= cVar1) &&
       (cVar2 = s_0900900900900900900ZZ0Z00Z009009_8022d4e8[iVar3 + 1], cVar1 <= cVar2)) {
      cVar8 = cVar1 + -1;
      if (((cVar8 < s_0900900900900900900ZZ0Z00Z009009_8022d4e8[iVar3]) || (cVar2 < cVar8)) &&
         (cVar8 = cVar2, cVar1 == cVar2)) {
        return 1;
      }
      goto code_r0x681380e2;
    }
    goto code_r0x681380e0;
  case 0x42:
    iVar3 = *(int *)(param_1 + 0x2c) * 3;
    pcVar5 = (char *)(param_1 + *(int *)(param_1 + 0x2c) + 0x30);
    cVar1 = *pcVar5;
    cVar2 = s_0900900900900900900ZZ0Z00Z009009_8022d4e8[iVar3];
    if ((cVar2 <= cVar1) && (cVar1 <= s_0900900900900900900ZZ0Z00Z009009_8022d4e8[iVar3 + 1])) {
      cVar8 = cVar1 + '\x01';
      if (((cVar8 < cVar2) || (s_0900900900900900900ZZ0Z00Z009009_8022d4e8[iVar3 + 1] < cVar8)) &&
         (cVar8 = cVar2, cVar1 == cVar2)) {
        return 1;
      }
      goto code_r0x681380e2;
    }
code_r0x681380e0:
    cVar8 = s_0900900900900900900ZZ0Z00Z009009_8022d4e8[iVar3 + 2];
code_r0x681380e2:
    *pcVar5 = cVar8;
    FUN_68086860(param_1);
    return 1;
  }
  return 1;
}


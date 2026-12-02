// FUN_68056fa0 @ 0x68056fa0 (248 bytes)

undefined4 FUN_68056fa0(int param_1,int param_2,uint *param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar7 = *(uint *)(param_2 + 0x18);
  uVar2 = 0x15;
  uVar3 = uVar7 + *(int *)(param_2 + 0x14);
  if (uVar3 == 0) {
    uVar3 = 1;
  }
  else if (0xfffffffd < uVar3) {
    return 0x15;
  }
  uVar5 = 0;
  do {
    iVar4 = param_1 + uVar5 * 0x14;
    uVar6 = *(uint *)(iVar4 + 0x18);
    if (uVar6 == 0) break;
    if (uVar3 < uVar6) {
      if ((uVar7 <= uVar3) && (param_3[2] * param_3[3] < uVar6 - uVar3)) {
        *(undefined4 *)(param_2 + 0xc) = 1;
        *(uint *)(param_2 + 0x14) = *(int *)(iVar4 + 0x18) - uVar3;
        *(uint *)(param_2 + 0x18) = uVar3;
        *(undefined2 *)(param_2 + 0x20) = 0xffff;
        *(undefined1 *)(param_2 + 0x22) = 0;
        *(undefined1 *)(param_2 + 0x23) = 0;
        return 0;
      }
      uVar3 = *(int *)(iVar4 + 0x1c) + uVar6;
    }
    if (uVar7 < uVar6) {
      cVar1 = *(char *)(iVar4 + 0xd);
      if (((((cVar1 == '\x01') || (cVar1 == '\x04')) || (cVar1 == '\x06')) ||
          ((cVar1 == '\v' || (cVar1 == '\f')))) || (cVar1 == '\x0e')) {
        uVar2 = 2;
      }
      else if ((cVar1 == '\x05') || (cVar1 == '\x0f')) {
        uVar2 = 4;
      }
      else {
        uVar2 = 0xffffffff;
      }
      *(undefined4 *)(param_2 + 0xc) = uVar2;
      *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(iVar4 + 0x1c);
      *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(iVar4 + 0x18);
      *(undefined2 *)(param_2 + 0x20) = *(undefined2 *)(iVar4 + 0x16);
      *(undefined1 *)(param_2 + 0x22) = *(undefined1 *)(iVar4 + 0xd);
      *(undefined1 *)(param_2 + 0x23) = 0;
      return 0;
    }
    uVar5 = uVar5 + 1 & 0xffff;
  } while (uVar5 < 4);
  uVar7 = *param_3 - uVar3;
  if (uVar7 == 0xffffffff) {
    uVar7 = -(uVar3 + 2);
  }
  if ((uVar3 < *param_3) && (param_3[2] * param_3[3] < uVar7)) {
    *(undefined4 *)(param_2 + 0xc) = 1;
    uVar2 = 0;
    *(uint *)(param_2 + 0x14) = uVar7;
    *(uint *)(param_2 + 0x18) = uVar3;
    *(undefined2 *)(param_2 + 0x20) = 0xffff;
    *(undefined1 *)(param_2 + 0x22) = 0;
    *(undefined1 *)(param_2 + 0x23) = 0;
  }
  return uVar2;
}


// FUN_68057098 @ 0x68057098 (288 bytes)

undefined4 FUN_68057098(uint *param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar5 = *(uint *)(param_2 + 0x18);
  uVar2 = 0x15;
  uVar8 = *(int *)(param_3 + 8) * *(int *)(param_3 + 0xc);
  if (((*(char *)(param_2 + 0x22) != '\x05') && (*(char *)(param_2 + 0x22) != '\x0f')) ||
     (uVar3 = *param_1, uVar5 != uVar3)) {
    uVar3 = *(int *)(param_2 + 0x14) + uVar5;
  }
  uVar7 = 0;
  uVar6 = uVar3;
  do {
    uVar4 = param_1[uVar7 * 5 + 6];
    if (uVar4 == 0) break;
    cVar1 = *(char *)((int)param_1 + uVar7 * 0x14 + 0xd);
    if ((cVar1 == '\x05') || (cVar1 == '\x0f')) {
      uVar4 = uVar4 + param_1[1];
    }
    else {
      uVar4 = uVar4 + *param_1;
      uVar6 = param_1[uVar7 * 5 + 7] + uVar4;
    }
    if (uVar3 < uVar4) {
      if ((uVar5 <= uVar3) && (uVar8 < uVar4 - uVar3)) {
        *(uint *)(param_2 + 0x18) = uVar3;
        *(undefined4 *)(param_2 + 0xc) = 0x10;
        *(uint *)(param_2 + 0x14) = uVar4 - uVar3;
        *(undefined2 *)(param_2 + 0x20) = 0xffff;
        *(undefined1 *)(param_2 + 0x22) = 0;
        *(undefined1 *)(param_2 + 0x23) = 0;
        return 0;
      }
      uVar3 = param_1[uVar7 * 5 + 7] + uVar4;
    }
    if (uVar5 < uVar4) {
      if (((((cVar1 == '\x01') || (cVar1 == '\x04')) || (cVar1 == '\x06')) ||
          ((cVar1 == '\v' || (cVar1 == '\f')))) || (cVar1 == '\x0e')) {
        uVar2 = 8;
        goto LAB_6805719a;
      }
      if ((cVar1 != '\x05') && (cVar1 != '\x0f')) {
        uVar2 = 0xffffffff;
        goto LAB_6805719a;
      }
LAB_680571b4:
      uVar2 = 4;
LAB_6805719a:
      *(undefined4 *)(param_2 + 0xc) = uVar2;
      *(uint *)(param_2 + 0x14) = param_1[uVar7 * 5 + 7];
      *(uint *)(param_2 + 0x18) = uVar4;
      *(undefined1 *)(param_2 + 0x22) = *(undefined1 *)((int)param_1 + uVar7 * 0x14 + 0xd);
      *(undefined1 *)(param_2 + 0x23) = 0;
      return 0;
    }
    if ((cVar1 == '\x05') || (cVar1 == '\x0f')) goto LAB_680571b4;
    uVar7 = uVar7 + 1 & 0xffff;
  } while (uVar7 < 4);
  if ((uVar8 < param_4 - uVar6) && ((uVar5 < uVar6 || (*(int *)(param_2 + 0xc) == 4)))) {
    *(undefined4 *)(param_2 + 0xc) = 0x10;
    *(uint *)(param_2 + 0x14) = param_4 - uVar6;
    *(uint *)(param_2 + 0x18) = uVar6;
    *(undefined2 *)(param_2 + 0x20) = 0xffff;
    uVar2 = 0;
    *(undefined1 *)(param_2 + 0x22) = 0;
    *(undefined1 *)(param_2 + 0x23) = 0;
  }
  return uVar2;
}


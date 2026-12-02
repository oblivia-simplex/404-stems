// FUN_68070ad6 @ 0x68070ad6 (426 bytes)

int FUN_68070ad6(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int local_3c;
  int local_38;
  int local_34;
  
  local_3c = 0;
  iVar1 = 0;
  local_38 = 0;
  iVar3 = *(int *)(param_2 + 4);
  if (param_3 != 10) {
    return 10;
  }
  if (*(int *)(iVar3 + 0x4d4) != 0) {
    return 0x27;
  }
  if (*(int *)(param_1 + 0xaa03c) != 0) {
    return 0x32;
  }
  if (*(int *)(iVar3 + 0x28c) != 1) {
    if (((*(char *)(param_1 + 0x2d) != '\x02') && (*(char *)(param_1 + 0x2d) != '\x03')) ||
       (*(int *)(iVar3 + 0x28c) != *(int *)(param_1 + 0x1c))) {
      iVar1 = FUN_6806e05e(iVar3 + 0x58,&local_3c);
      if (iVar1 != 0) {
        return iVar1;
      }
      if (local_3c != 0) {
        return 0x32;
      }
      local_3c = 0;
      iVar1 = 0;
      iVar5 = *(int *)(iVar3 + 0x284);
      uVar4 = 0;
      if (0 < *(int *)(iVar5 + 0xaa038)) {
        if (*(int *)(iVar5 + 0xaa03c) != 0) {
          return 0x32;
        }
        do {
          iVar2 = iVar5 + uVar4 * 0x4e0;
          if ((((~*(byte *)(iVar2 + 0xa5070) & 3) == 0) && (*(int *)(iVar2 + 0xa5544) != 0)) &&
             ((iVar1 = FUN_6807621c(iVar2 + 0xa50c8,iVar3 + 0x58,&local_3c), iVar1 != 0 ||
              (local_3c != 0)))) break;
          uVar4 = uVar4 + 1;
        } while (uVar4 < 0x10);
        if (iVar1 != 0) {
          return iVar1;
        }
        if (local_3c != 0) {
          return 0x32;
        }
      }
      iVar1 = 0;
      if (*(int *)(iVar3 + 0x28c) == 1) goto LAB_68070c44;
    }
    iVar1 = 0;
    if (((*(char *)(param_1 + 0x2d) != '\x02') && (*(char *)(param_1 + 0x2d) != '\x03')) ||
       (*(int *)(iVar3 + 0x28c) != *(int *)(param_1 + 0x1c))) {
      uVar4 = 0;
      local_34 = iVar3 + 0x58;
      do {
        iVar5 = param_1 + uVar4 * 0x4e8;
        if (((~*(byte *)(iVar5 + 0x70) & 3) == 0) && (*(int *)(iVar5 + 0x554) == 0)) {
          iVar1 = FUN_6807621c(local_34,iVar5 + 200,&local_38);
          if (iVar1 != 0) break;
          if (local_38 != 0) {
            *(int *)(iVar5 + 0x554) = iVar3;
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x200);
      uVar4 = 0;
      do {
        iVar5 = param_1 + uVar4 * 0x4e0;
        if (((~*(byte *)(iVar5 + 0xa5070) & 3) == 0) && (*(int *)(iVar5 + 0xa5544) == 0)) {
          iVar1 = FUN_6807621c(local_34,iVar5 + 0xa50c8,&local_38);
          if (iVar1 != 0) break;
          if (local_38 != 0) {
            *(int *)(iVar5 + 0xa554c) = iVar3;
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x10);
    }
  }
LAB_68070c44:
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0xaa070);
  *(undefined4 *)(iVar3 + 0x4d0) = 10;
  *(undefined4 *)(iVar3 + 0x4d4) = 1;
  *(undefined4 *)(iVar3 + 0x4d8) = *(undefined4 *)(param_1 + 0xaa070);
  *(int *)(param_1 + 0xaa038) = *(int *)(param_1 + 0xaa038) + 1;
  if ((*(int *)(iVar3 + 0x28c) == 1) ||
     (((*(char *)(param_1 + 0x2d) == '\x02' || (*(char *)(param_1 + 0x2d) == '\x03')) &&
      (*(int *)(iVar3 + 0x28c) == *(int *)(param_1 + 0x1c))))) {
    *(int *)(param_1 + 0xaa03c) = iVar3;
    *(int *)(param_1 + 0xaa040) = param_2;
  }
  return iVar1;
}


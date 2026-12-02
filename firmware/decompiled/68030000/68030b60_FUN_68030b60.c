// FUN_68030b60 @ 0x68030b60 (336 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_68030b60(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if ((*(int *)(param_1 + 0xc4) == 0) ||
     (iVar2 = FUN_68148938(param_1 + 200,param_3,param_4), iVar2 == 0)) {
    if ((*(int *)(param_1 + 0x128) == 0) ||
       (iVar2 = FUN_68148938(param_1 + 300,param_3,param_4), iVar2 == 0)) {
      iVar2 = -1;
      bVar1 = false;
    }
    else {
      bVar1 = true;
      iVar2 = 1;
    }
  }
  else {
    iVar2 = 0;
    bVar1 = true;
  }
  uVar5 = *(uint *)(param_1 + 4);
  if ((int)uVar5 < 0) goto LAB_68030be4;
  if (param_2 != 0) {
    if (param_2 == 2) {
      iVar3 = *(int *)(param_1 + 0xb4);
      if (-1 < iVar3) {
        param_1 = iVar3 * 100 + param_1;
        if (*(uint *)(param_1 + 0xc0) != (uint)(iVar2 == iVar3)) {
          *(uint *)(param_1 + 0xc0) = (uint)(iVar2 == iVar3);
          *(undefined1 *)(param_1 + 0xd8) = 1;
          FUN_680561d8(param_1 + 0xbc,_DAT_80591a14);
          return ~uVar5 >> 0x1f;
        }
      }
    }
    else if ((param_2 == 1) && (bVar1)) {
      FUN_68000e50();
      iVar3 = (short)iVar2 * 100 + param_1;
      *(int *)(param_1 + 0xb4) = iVar2;
      *(undefined4 *)(iVar3 + 0xc0) = 1;
      *(undefined1 *)(iVar3 + 0xd8) = 1;
      FUN_680561d8(iVar3 + 0xbc,_DAT_80591a14);
    }
    goto LAB_68030be4;
  }
  if ((*(int *)(param_1 + 0xb4) < 0) || (*(int *)(param_1 + 0xb4) != iVar2)) {
    if (*(char *)(param_1 + 0xb8) != '\0') {
      uVar4 = 2;
      goto LAB_68030c64;
    }
    if (*(int *)(param_1 + 0xc0) != 0) {
      uVar4 = 0;
      goto LAB_68030c64;
    }
  }
  else {
    FUN_68000ee8(uVar5,iVar2 + 1);
    *(undefined1 *)(param_1 + 0xb8) = 1;
    uVar4 = 2;
LAB_68030c64:
    *(undefined4 *)(param_1 + 0xc0) = uVar4;
    *(undefined1 *)(param_1 + 0xd8) = 1;
  }
  FUN_680561d8(param_1 + 0xbc,_DAT_80591a14);
  if (*(char *)(param_1 + 0xb8) == '\0') {
    if (*(int *)(param_1 + 0x124) != 0) {
      uVar4 = 0;
      goto LAB_68030c94;
    }
  }
  else {
    uVar4 = 2;
LAB_68030c94:
    *(undefined4 *)(param_1 + 0x124) = uVar4;
    *(undefined1 *)(param_1 + 0x13c) = 1;
  }
  FUN_680561d8(param_1 + 0x120,_DAT_80591a14);
  if (*(char *)(param_1 + 0xb8) != '\0') {
    FUN_68035808();
    return ~uVar5 >> 0x1f;
  }
LAB_68030be4:
  return ~uVar5 >> 0x1f;
}


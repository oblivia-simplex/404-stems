// FUN_6807024c @ 0x6807024c (240 bytes)

int FUN_6807024c(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if ((*(uint *)(param_2 + 0x208) & 1) != 0) {
    return 0x18;
  }
  if (*(char *)(*(int *)(param_1 + 8) + 0x2d) != '\x03') {
    *(undefined1 *)(param_2 + 600) = *(undefined1 *)(param_1 + 0x24);
    *(undefined1 *)(param_2 + 0x259) = *(undefined1 *)(param_1 + 0x25);
    *(undefined1 *)(param_2 + 0x25a) = *(undefined1 *)(param_1 + 0x26);
  }
  if ((int)(*(uint *)(param_2 + 0x208) << 0x1b) < 0) {
    if (*(int *)(param_2 + 0x234) != 1) {
      cVar1 = *(char *)(*(int *)(param_2 + 0x22c) + 0x2d);
      if (((cVar1 != '\x02') && (cVar1 != '\x03')) ||
         (*(int *)(param_2 + 0x234) != *(int *)(*(int *)(param_2 + 0x22c) + 0x1c))) {
        if ((*(char *)(*(int *)(param_1 + 8) + 0x2d) == '\x03') &&
           (iVar2 = FUN_6806bcd2(*(int *)(param_1 + 8),1), iVar2 != 0)) {
          return iVar2;
        }
        iVar2 = FUN_6806e318(*(undefined4 *)(param_2 + 0x22c),param_2,param_3);
        goto LAB_68070300;
      }
    }
    return 0x1c;
  }
  if ((*(char *)(*(int *)(param_1 + 8) + 0x2d) == '\x03') &&
     (iVar2 = FUN_6806bcd2(*(int *)(param_1 + 8),1), iVar2 != 0)) {
    return iVar2;
  }
  iVar2 = FUN_680619d8(*(undefined4 *)(param_2 + 0x22c),param_2,param_3);
LAB_68070300:
  iVar3 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    if (*(char *)(iVar3 + 0x2d) == '\x03') {
      iVar3 = FUN_6807848e();
      if (iVar3 == 0) {
        iVar3 = FUN_6807849c(*(undefined4 *)(param_1 + 8),0);
      }
      iVar2 = FUN_6806bcd2(*(undefined4 *)(param_1 + 8),0);
      if (iVar3 != 0) {
        return iVar3;
      }
      if (iVar2 == 0) {
        return 0;
      }
    }
    else {
      iVar2 = FUN_6807849c(iVar3,0);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_6807848e(*(undefined4 *)(param_1 + 8));
    }
  }
  else if (*(char *)(iVar3 + 0x2d) == '\x03') {
    FUN_6806bcd2(iVar3,0);
  }
  return iVar2;
}


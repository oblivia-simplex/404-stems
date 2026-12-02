// FUN_6806315c @ 0x6806315c (378 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_6806315c(int param_1,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_6c;
  undefined1 auStack_68 [80];
  
  iVar1 = _DAT_68063578;
  uStack_6c = 0;
  if ((((param_1 == 0) || (param_2 == 0)) || (param_4 == (int *)0x0)) ||
     (iVar2 = *(int *)(param_1 + 0x22c), iVar2 == 0)) {
LAB_680631be:
    iVar1 = 10;
  }
  else {
    *param_4 = 0;
    if (*(int *)(iVar1 + iVar2) < 0x200) {
      if ((int)(*(uint *)(param_1 + 0x208) << 0x1b) < 0) {
        return 0x17;
      }
      if ((1 < (((param_3 & 1) - ((int)(param_3 << 0x1e) >> 0x1f)) -
               ((int)(param_3 << 0x1d) >> 0x1f)) - ((int)(param_3 << 0x1a) >> 0x1f)) ||
         (((int)(param_3 << 0x1a) < 0 && ((int)(param_3 << 0x1c) < 0)))) goto LAB_680631be;
      if (((*(uint *)(param_1 + 0x208) & 1) != 0) &&
         ((((param_3 & 5) != 0 || ((int)(param_3 << 0x1c) < 0)) || ((int)(param_3 << 0x1a) < 0)))) {
        return 0x18;
      }
      if (((param_3 & 1) != 0) && (iVar1 = FUN_680619bc(param_1), iVar1 != 0)) {
        return 8;
      }
      iVar1 = FUN_6806e1b0(param_1,&uStack_6c);
      if (iVar1 != 0) {
        return 0x31;
      }
      if (((*(char *)(iVar2 + 0x2d) == '\x03') && ((param_3 & 0xd) != 0)) &&
         (iVar1 = FUN_6806bcd2(iVar2,1), iVar1 != 0)) {
        return iVar1;
      }
      if ((param_3 & 1) != 0) {
        if (*(char *)(iVar2 + 0x2d) == '\x03') {
          iVar1 = param_1 + 0x210;
          iVar3 = param_1 + 0x242;
        }
        else {
          iVar3 = 0;
          iVar1 = 0;
        }
        FUN_6807e1b6(auStack_68,0,*(undefined4 *)(param_1 + 0x22c),param_1 + 0x234,iVar3,iVar1,2);
        iVar1 = FUN_680614a0(auStack_68,param_1);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
      iVar1 = FUN_680612e6(iVar2,param_1);
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x4e4) = uStack_6c;
        iVar3 = FUN_68065a3c(iVar2);
        if (iVar3 != 0) {
          *(int *)(iVar3 + 8) = iVar1;
          FUN_680659f4(iVar3,param_3);
          if ((int)((uint)*(byte *)(iVar3 + 4) << 0x1d) < 0) {
            FUN_68060e08(iVar3);
          }
          *param_4 = iVar3;
          return 0;
        }
        if (((*(char *)(iVar2 + 0x2d) == '\x03') && ((param_3 & 0xd) != 0)) &&
           (iVar2 = FUN_6806bcd2(iVar2,0), iVar2 != 0)) {
          FUN_68065a1c(iVar1);
          return iVar2;
        }
        FUN_68065a1c(iVar1);
        return 0x16;
      }
      if (((*(char *)(iVar2 + 0x2d) == '\x03') && ((param_3 & 0xd) != 0)) &&
         (iVar1 = FUN_6806bcd2(iVar2,0), iVar1 != 0)) {
        return iVar1;
      }
    }
    iVar1 = 0x15;
  }
  return iVar1;
}


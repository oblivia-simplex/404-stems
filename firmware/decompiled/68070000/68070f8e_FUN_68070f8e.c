// FUN_68070f8e @ 0x68070f8e (404 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68070f8e(undefined4 *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  iVar3 = 0;
  uStack_38 = 0;
  uStack_34 = param_2;
  uStack_30 = param_3;
  iStack_2c = param_4;
  uStack_34 = FUN_68079a72(&uStack_38);
  if (((((((param_1 == (undefined4 *)0x0) || (iVar2 = param_1[2], iVar2 == 0)) || (param_2 == 0)) ||
        (((param_2 & _DAT_680710a8) != 0 ||
         (1 < (((((param_2 & 1) - ((int)(param_2 << 0x1d) >> 0x1f)) -
                ((int)(param_2 << 0x1b) >> 0x1f)) - ((int)(param_2 << 0x1a) >> 0x1f)) -
              ((int)(param_2 << 0x19) >> 0x1f)) - ((int)(param_2 << 0x18) >> 0x1f))))) ||
       (((param_2 & 7) >> 1 == 3 &&
        (((param_3 == 0 || (param_3 == 0x80)) ||
         (((int)(param_3 << 0x1c) < 0 ||
          (((int)(param_3 << 0x19) < 0 && ((param_3 & 0xffffff3f) != 0)))))))))) ||
      (((int)(param_2 << 0x1b) < 0 && (((param_3 & 0x6f) == 0 || ((param_3 & 0xffffff90) != 0))))))
     || ((-1 < (int)param_2 && ((int)((uint)*(byte *)(param_1 + 0x11c) << 0x1c) < 0)))) {
    iVar3 = 10;
  }
  else {
    if (-1 < (int)param_2) {
      if (*(char *)(iVar2 + 0x2d) == '\x03') {
        cVar1 = *(char *)((int)param_1 + 0x47f);
      }
      else {
        cVar1 = *(char *)((int)param_1 + 0x472);
      }
      if (cVar1 == '\0') {
        iVar3 = 10;
      }
    }
    if (((int)((uint)*(byte *)(iVar2 + 0xaa084) << 0x1b) < 0) && ((*(byte *)(param_1 + 7) & 1) != 0)
       ) {
      iVar3 = 0x24;
    }
    else if (iVar3 == 0) {
      iStack_2c = iVar2 + 0xaa090;
      FUN_680786c8();
      *(uint *)(iVar2 + 0xaa06c) = uStack_34;
      uStack_30 = param_2 & 0x7fffffff;
      *(undefined4 *)(iVar2 + 0xaa070) = uStack_38;
      *(uint *)(iVar2 + 0xaa088) = *(uint *)(iVar2 + 0xaa088) & 0xffffbfff;
      if (uStack_30 == 1) {
        *(undefined2 *)(iVar2 + 0xaa0b0) = 0x5b;
      }
      else if (uStack_30 == 6) {
        *(undefined2 *)(iVar2 + 0xaa0b0) = 0x5c;
      }
      else if (uStack_30 == 0x10) {
        *(undefined2 *)(iVar2 + 0xaa0b0) = 0x5d;
        *param_1 = 0;
      }
      else {
        *(undefined2 *)(iVar2 + 0xaa0b0) = 0;
      }
      iVar3 = FUN_680793c4(iVar2);
      if (iVar3 == 0) {
        iVar3 = FUN_68079fc6(iVar2);
        if (iVar3 == 0) {
          *(undefined4 *)(iVar2 + 0xaa068) = 0;
          iVar3 = FUN_68070614(param_1,param_2,param_3);
          *(undefined4 *)(iVar2 + 0xaa068) = 0;
        }
        else {
          iVar3 = 0x31;
        }
        if ((iVar3 != 0) && (uStack_30 == 0x10)) {
          FUN_680632d6(iVar2,param_1);
        }
      }
      if ((int)((uint)*(ushort *)(iVar2 + 0xaa088) << 0x11) < 0) {
        iVar3 = 0x11;
      }
      *(undefined4 *)(iVar2 + 0xaa070) = 0;
      *(int *)(iVar2 + 0xaa0b4) = iVar3;
      FUN_68078700(iStack_2c);
      if (iVar3 == 0) {
        return 0;
      }
    }
  }
  *(int *)(uStack_34 + 0x11e8) = iVar3;
  return iVar3;
}


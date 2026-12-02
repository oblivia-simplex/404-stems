// FUN_680482a0 @ 0x680482a0 (246 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680482a0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  
  if (param_2 != param_3) {
    if (param_2 != -1) {
      unaff_r5 = param_3;
    }
    if (param_2 != -1 && param_3 != -1) {
      FUN_6809e748(0x82dfd314,0xd,0);
      FUN_680013c8(param_2,unaff_r5);
      FUN_680a6c90(&DAT_82dffc88,0x7a,unaff_r5,0);
      _DAT_80591bce = 0;
      iVar1 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
      _DAT_80591bf0 = 0;
      DAT_80591bf4 = 0;
      if (4 < iVar1) {
        *(undefined1 *)(iVar1 + -0x7fa6e415) = 1;
      }
      _DAT_80591bce =
           CONCAT11((char)iVar1 +
                    ((char)(uint)((ulonglong)((longlong)iVar1 * 0x66666667) >> 0x21) -
                    (char)(iVar1 >> 0x1f)) * -5 + '%',DAT_80591bce);
      FUN_680a6c90(&DAT_82dffc88,0x77,3,0);
      iVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
      iVar2 = *(int *)(param_1 + 0x1acc);
      if (iVar2 == iVar1) {
        *(int *)(param_1 + 0x1acc) = iVar1;
        iVar1 = *(int *)(param_1 + 0x1a98);
      }
      else {
        if ((iVar1 != 3) && (iVar2 == 3)) {
          FUN_680a34b8();
          iVar2 = *(int *)(param_1 + 0x1acc);
        }
        if ((iVar1 < 2) && (iVar2 == 2)) {
          FUN_680a34b8();
        }
        *(int *)(param_1 + 0x1acc) = iVar1;
        (*(code *)**(undefined4 **)(param_1 + 0x1a6c))((undefined4 *)(param_1 + 0x1a6c),0,0,0);
        iVar1 = *(int *)(param_1 + 0x1a98);
      }
      if (iVar1 != 0) {
        if (*(char *)(iVar1 + 0x94) != '\0') {
          *(undefined1 *)(iVar1 + 0x55) = 1;
        }
        *(undefined1 *)(iVar1 + 0x78) = 1;
        return;
      }
    }
  }
  return;
}


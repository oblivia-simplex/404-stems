// FUN_6807a9d2 @ 0x6807a9d2 (408 bytes)

int FUN_6807a9d2(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_530 [56];
  undefined4 uStack_4f8;
  int iStack_50;
  int iStack_4c;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [20];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  bVar1 = false;
  iVar5 = 0;
  iStack_50 = 0;
  uStack_2c = param_1;
  uStack_28 = param_2;
  thunk_EXT_FUN_0000f89e(auStack_530,0x4e0);
  uVar6 = 0;
  iVar2 = FUN_68079a72(&iStack_50);
  iVar3 = FUN_680796d0(param_1);
  if (((iVar3 == 0) || ((*(byte *)(iVar3 + 0xaa088) & 1) == 0)) ||
     (iVar4 = FUN_67ff86da(iVar3), iVar4 == 0)) {
    iVar4 = 10;
    goto LAB_6807ab52;
  }
  iStack_4c = iVar3 + 0xaa090;
  FUN_680786c8();
  *(int *)(iVar3 + 0xaa06c) = iVar2;
  *(int *)(iVar3 + 0xaa070) = iStack_50;
  *(undefined2 *)(iVar3 + 0xaa0b0) = 0x12;
  *(uint *)(iVar3 + 0xaa088) = *(uint *)(iVar3 + 0xaa088) & 0xffffbfff;
  if (*(int *)(iVar3 + 0xaa038) < 1) {
LAB_6807aa84:
    if (0 < *(int *)(iVar3 + 0xaa030)) {
      FUN_68063370(iVar3);
      FUN_680784d4(iVar3);
    }
    if (0 < *(int *)(iVar3 + 0xaa034)) {
      FUN_68070cc4(iVar3);
    }
    iVar4 = FUN_68078d7a(iVar3,uStack_28);
    if (iVar4 == 0) {
      if (bVar1) {
        *(undefined4 *)(iVar3 + 0xaa034) = 1;
        *(undefined4 *)(iVar3 + 0xaa038) = 1;
        thunk_FUN_6807cd64(uStack_4f8);
        *(int *)(iVar3 + 0xaa03c) = iVar5;
        thunk_EXT_FUN_0000f75c(iVar5,auStack_530,0x4e0);
        thunk_FUN_6807cd64(auStack_40);
        func_0x6806e11e(auStack_48);
        *(undefined4 *)(iVar3 + 0xaa040) = uVar6;
        thunk_EXT_FUN_0000f75c(uVar6,auStack_48,0x1c);
      }
      iVar4 = FUN_6807815e(iVar3);
      if (iVar4 == 0) {
        FUN_680784d4(iVar3);
        *(ushort *)(iVar3 + 0xaa0a0) = *(ushort *)(iVar3 + 0xaa0a0) | 4;
        if (*(char *)(iVar3 + 0x2d) == '\x02') {
          iVar5 = *(int *)(iVar3 + 0x48) + -1;
LAB_6807ab2e:
          *(int *)(iVar3 + 0x60) = iVar5;
        }
        else if (*(char *)(iVar3 + 0x2d) != '\x03') {
          iVar5 = *(int *)(iVar3 + 0x48);
          goto LAB_6807ab2e;
        }
        *(undefined4 *)(iVar3 + 100) = 0xffffffff;
      }
    }
  }
  else {
    iVar5 = *(int *)(iVar3 + 0xaa03c);
    if (iVar5 != 0) {
      if ((*(int *)(iVar5 + 0x4d4) == 0) || (-1 < (int)((uint)*(byte *)(iVar5 + 0x4d0) << 0x1e))) {
        iVar4 = 0x24;
        goto LAB_6807ab36;
      }
      if (*(int *)(iVar5 + 0x4d8) == iStack_50) {
        thunk_EXT_FUN_0000f75c(auStack_530,iVar5,0x4e0);
        uVar6 = *(undefined4 *)(iVar3 + 0xaa040);
        thunk_EXT_FUN_0000f75c(auStack_48,uVar6,0x1c);
        bVar1 = true;
        goto LAB_6807aa84;
      }
    }
    iVar4 = 0x31;
  }
LAB_6807ab36:
  if ((int)((uint)*(ushort *)(iVar3 + 0xaa088) << 0x11) < 0) {
    iVar4 = 0x11;
  }
  *(int *)(iVar3 + 0xaa0b4) = iVar4;
  *(undefined4 *)(iVar3 + 0xaa070) = 0;
  FUN_68078700(iStack_4c);
  if (iVar4 == 0) {
    return 0;
  }
LAB_6807ab52:
  *(int *)(iVar2 + 0x11e8) = iVar4;
  return iVar4;
}


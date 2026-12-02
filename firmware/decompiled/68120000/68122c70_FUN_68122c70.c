// FUN_68122c70 @ 0x68122c70 (196 bytes)

void FUN_68122c70(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  
  uVar2 = FUN_68083478(0x82e02510);
  iVar3 = FUN_68086a78(uVar2,1,1);
  *(int *)(param_1 + 0x18) = iVar3;
  if (iVar3 != 0) {
    FUN_68081e38(iVar3,0x23,1);
  }
  iVar3 = 0x20;
  puVar1 = (undefined4 *)(param_1 + 0x1c);
  *puVar1 = 0x40;
  *(undefined4 *)(param_1 + 0xc) = 0x32;
  *(undefined4 *)(param_1 + 0x10) = 0x32;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0x32;
  *(undefined4 *)(param_1 + 0x84) = 0x4b004b;
  *(undefined2 *)(param_1 + 0x88) = 200;
  *(undefined4 *)(param_1 + 0x8c) = 4;
  *(undefined4 *)(param_1 + 0x30) = 5;
  *(undefined4 *)(param_1 + 0x34) = 0x78;
  *(undefined4 *)(param_1 + 0x38) = 0x14;
  *(undefined4 *)(param_1 + 0x20) = 0x20;
  FUN_68143300(puVar1,0x14);
  FUN_68143328(puVar1,0x28);
  FUN_68143358(puVar1,0);
  puVar5 = (undefined1 *)(param_1 + 0x8f);
  iVar6 = 100;
  do {
    iVar4 = FUN_680854f8(0x1f);
    iVar4 = iVar4 + iVar6;
    iVar6 = iVar4 + -0xf;
    if (0x8d < iVar4) {
      iVar6 = 0x7e;
    }
    if (iVar4 < 0xf) {
      iVar6 = 0;
    }
    iVar3 = iVar3 + -1;
    puVar5 = puVar5 + 1;
    *puVar5 = (char)iVar6;
  } while (iVar3 != 0);
  puVar5 = (undefined1 *)(param_1 + 0xaf);
  iVar3 = 0x40;
  iVar6 = 0x20;
  do {
    iVar4 = FUN_680854f8(0x3f);
    iVar4 = iVar4 + iVar3;
    iVar3 = iVar4 + -0x1f;
    if (0x9d < iVar4) {
      iVar3 = 0x7e;
    }
    if (iVar4 < 0x1f) {
      iVar3 = 0;
    }
    iVar6 = iVar6 + -1;
    puVar5 = puVar5 + 1;
    *puVar5 = (char)iVar3;
  } while (iVar6 != 0);
  return;
}


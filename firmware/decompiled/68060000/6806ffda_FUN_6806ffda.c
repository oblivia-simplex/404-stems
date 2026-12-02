// FUN_6806ffda @ 0x6806ffda (364 bytes)

int FUN_6806ffda(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  uint uStack_4f4;
  undefined1 auStack_4f0 [520];
  int iStack_2e8;
  undefined4 uStack_2c4;
  char cStack_295;
  undefined4 auStack_78 [12];
  int iStack_48;
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_28;
  undefined1 auStack_24 [12];
  
  if ((int)((uint)*(byte *)(param_1 + 0x1c) << 0x1e) < 0) {
    uVar4 = 2;
    iVar3 = param_1 + 0x680;
  }
  else {
    uVar4 = 1;
    iVar3 = param_1 + 0x243;
  }
  iVar3 = FUN_6807b848(auStack_24,iVar3,uVar4);
  if (iVar3 != 0) {
    return iVar3;
  }
  uStack_4f4 = 0;
  uStack_2c4 = *(undefined4 *)(param_1 + 8);
  uVar5 = 0x10000;
  uVar2 = uVar5;
  if (*(char *)(*(int *)(param_1 + 8) + 0x2d) == '\x03') {
    uVar2 = 0x800000;
  }
  while (uStack_4f4 < uVar2) {
    uVar2 = uVar5;
    if (*(char *)(*(int *)(param_1 + 8) + 0x2d) == '\x03') {
      uVar2 = 0x800000;
    }
    if (uVar2 <= *(uint *)(param_1 + 0x10)) {
      return 3;
    }
    auStack_78[0] = *(undefined4 *)(param_1 + 0xc);
    iVar3 = *(int *)(param_1 + 8);
    if (*(char *)(iVar3 + 0x2d) == '\x03') {
      auStack_40[0] = *(undefined1 *)(param_1 + 0x28);
      puVar7 = &uStack_38;
      puVar6 = auStack_40;
      uStack_38 = *(undefined4 *)(param_1 + 0x30);
      uStack_34 = *(undefined4 *)(param_1 + 0x34);
      iVar3 = *(int *)(param_1 + 8);
    }
    else {
      puVar6 = (undefined1 *)0x0;
      puVar7 = (undefined4 *)0x0;
    }
    FUN_6807e1b6(auStack_78,0,iVar3,auStack_78,puVar6,puVar7,4);
    iStack_48 = param_1 + 0x14;
    iVar3 = FUN_680753a4(auStack_78,auStack_4f0,*(undefined4 *)(param_1 + 0x10),auStack_24,
                         *(undefined1 *)(param_1 + 0x242),0,&uStack_4f4);
    FUN_6807e12e(auStack_78);
    if (iVar3 != 0) {
      return iVar3;
    }
    *(uint *)(param_1 + 0x10) = uStack_4f4 + 1;
    cVar1 = *(char *)(*(int *)(param_1 + 8) + 0x2d);
    uVar2 = uVar5;
    if (cVar1 == '\x03') {
      uVar2 = 0x800000;
    }
    if (uVar2 <= uStack_4f4) {
      return 3;
    }
    if (((cVar1 == '\x03') || (-1 < iStack_2e8 << 0x1c)) || (uVar2 = uVar5, cStack_295 != '\0'))
    break;
  }
  puStack_28 = (undefined1 *)0x0;
  if ((iStack_2e8 << 0x1b < 0) && (*(int *)(*(int *)(param_1 + 8) + 0xaa034) != 0)) {
    FUN_6806defa(auStack_4f0,&puStack_28);
LAB_6807012e:
    if (puStack_28 != (undefined1 *)0x0) goto LAB_6807013a;
  }
  else if (*(int *)(*(int *)(param_1 + 8) + 0xaa030) != 0) {
    FUN_68061942(auStack_4f0,&puStack_28);
    goto LAB_6807012e;
  }
  puStack_28 = auStack_4f0;
LAB_6807013a:
  FUN_6806fee0(param_1,puStack_28);
  return 0;
}


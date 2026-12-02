// FUN_68111da8 @ 0x68111da8 (140 bytes)

void FUN_68111da8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  undefined4 uStack_2c;
  undefined2 uStack_28;
  
  uStack_2c = 0x670002;
  uStack_28 = 0xffff;
  iVar1 = FUN_6809f890(0x82e02518,&uStack_2c);
  uStack_2c = 0x710002;
  uStack_28 = 0xffff;
  iVar2 = FUN_6809f890(0x82e02518,&uStack_2c);
  uStack_2c = 0x680002;
  uStack_28 = 0xffff;
  iVar3 = FUN_6809f890(0x82e02518,&uStack_2c);
  uStack_2c = 0x6b0002;
  uStack_28 = 0xffff;
  iVar4 = FUN_6809f890(0x82e02518,&uStack_2c);
  FUN_6805f578(param_1,0);
  switch(*(undefined4 *)(param_1 + 0x474)) {
  case 0:
    bVar8 = *(int *)(param_1 + 0x408) != iVar1;
    if (bVar8) {
      *(int *)(param_1 + 0x408) = iVar1;
      iVar1 = *(int *)(param_1 + 0x40c);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x40c);
    }
    if (iVar1 != iVar2) {
      *(int *)(param_1 + 0x40c) = iVar2;
    }
    bVar7 = *(int *)(param_1 + 0x414) != iVar3;
    if (bVar7) {
      *(int *)(param_1 + 0x414) = iVar3;
    }
    bVar7 = bVar7 || (iVar1 != iVar2 || bVar8);
    if (*(int *)(param_1 + 0x410) != iVar4) {
      *(int *)(param_1 + 0x410) = iVar4;
      FUN_68095ad8(param_1);
      return;
    }
    break;
  case 1:
    bVar7 = false;
    iVar1 = FUN_6805f578(param_1,0);
    if (iVar1 != *(int *)(param_1 + 0x424)) {
code_r0x68111e62:
      bVar7 = true;
      *(int *)(param_1 + 0x424) = iVar1;
    }
code_r0x68111e68:
    iVar1 = FUN_6805f578(param_1,1);
    if (iVar1 != *(int *)(param_1 + 0x428)) {
      bVar7 = true;
      *(int *)(param_1 + 0x428) = iVar1;
    }
    iVar1 = FUN_6805f578(param_1,2);
    if (iVar1 != *(int *)(param_1 + 0x42c)) {
      bVar7 = true;
      *(int *)(param_1 + 0x42c) = iVar1;
    }
    iVar1 = FUN_6805f578(param_1,3);
    if (iVar1 != *(int *)(param_1 + 0x430)) {
      bVar7 = true;
      *(int *)(param_1 + 0x430) = iVar1;
    }
    iVar1 = FUN_6805f578(param_1,4);
    if (iVar1 != *(int *)(param_1 + 0x434)) {
      bVar7 = true;
      *(int *)(param_1 + 0x434) = iVar1;
    }
    iVar1 = FUN_6805f578(param_1,5);
    if (iVar1 != *(int *)(param_1 + 0x438)) {
      bVar7 = true;
      *(int *)(param_1 + 0x438) = iVar1;
    }
    iVar1 = FUN_6805f578(param_1,6);
    if (iVar1 != *(int *)(param_1 + 0x43c)) {
      bVar7 = true;
      *(int *)(param_1 + 0x43c) = iVar1;
    }
    iVar1 = FUN_6805f578(param_1,7);
    if (iVar1 != *(int *)(param_1 + 0x440)) {
      bVar7 = true;
      *(int *)(param_1 + 0x440) = iVar1;
    }
    iVar1 = FUN_6805f578(param_1,8);
    if (iVar1 != *(int *)(param_1 + 0x444)) {
      bVar7 = true;
      *(int *)(param_1 + 0x444) = iVar1;
    }
    iVar1 = FUN_6805f578(param_1,9);
    if (iVar1 != *(int *)(param_1 + 0x448)) {
      bVar7 = true;
      *(int *)(param_1 + 0x448) = iVar1;
    }
    iVar1 = FUN_6805f578(param_1,10);
    if (iVar1 != *(int *)(param_1 + 0x44c)) {
      bVar7 = true;
      *(int *)(param_1 + 0x44c) = iVar1;
    }
    iVar1 = FUN_6805f578(param_1,0xb);
    if (iVar1 != *(int *)(param_1 + 0x450)) {
      bVar7 = true;
      *(int *)(param_1 + 0x450) = iVar1;
    }
    iVar1 = FUN_6805f578(param_1,0xc);
    if (iVar1 != *(int *)(param_1 + 0x454)) {
      bVar7 = true;
      *(int *)(param_1 + 0x454) = iVar1;
    }
    iVar1 = FUN_6805f578(param_1,0xd);
    if (iVar1 != *(int *)(param_1 + 0x458)) {
      bVar7 = true;
      *(int *)(param_1 + 0x458) = iVar1;
    }
    iVar1 = FUN_6805f578(param_1,0xe);
    if (iVar1 != *(int *)(param_1 + 0x45c)) {
      bVar7 = true;
      *(int *)(param_1 + 0x45c) = iVar1;
    }
    iVar1 = FUN_6805f578(param_1,0xf);
    if (iVar1 != *(int *)(param_1 + 0x460)) {
      *(int *)(param_1 + 0x460) = iVar1;
      FUN_68095ad8(param_1);
      return;
    }
    break;
  case 2:
    uStack_28 = (undefined2)*(undefined4 *)(param_1 + 0x484);
    uStack_2c = 0x670002;
    iVar1 = FUN_6809f890(0x82e02518,&uStack_2c);
    uStack_2c = 0x710002;
    uStack_28 = (undefined2)*(undefined4 *)(param_1 + 0x484);
    iVar2 = FUN_6809f890(0x82e02518,&uStack_2c);
    uStack_2c = 0x680002;
    uStack_28 = (undefined2)*(undefined4 *)(param_1 + 0x484);
    iVar3 = FUN_6809f890(0x82e02518,&uStack_2c);
    uStack_2c = 0x6b0002;
    uStack_28 = (undefined2)*(undefined4 *)(param_1 + 0x484);
    iVar4 = FUN_6809f890(0x82e02518,&uStack_2c);
    bVar7 = *(int *)(param_1 + 0x408) != iVar1;
    if (bVar7) {
      *(int *)(param_1 + 0x408) = iVar1;
      iVar1 = *(int *)(param_1 + 0x40c);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x40c);
    }
    if (iVar1 != iVar2) {
      *(int *)(param_1 + 0x40c) = iVar2;
    }
    bVar8 = *(int *)(param_1 + 0x414) != iVar3;
    if (bVar8) {
      *(int *)(param_1 + 0x414) = iVar3;
      iVar3 = *(int *)(param_1 + 0x410);
    }
    else {
      iVar3 = *(int *)(param_1 + 0x410);
    }
    if (iVar3 != iVar4) {
      *(int *)(param_1 + 0x410) = iVar4;
    }
    bVar7 = iVar3 != iVar4 || (bVar8 || (iVar1 != iVar2 || bVar7));
    if (*(int *)(param_1 + 0x478) == 1) {
      iVar1 = FUN_6805f578(param_1,0);
      if (iVar1 != *(int *)(param_1 + 0x424)) goto code_r0x68111e62;
      goto code_r0x68111e68;
    }
    break;
  case 3:
    uStack_28 = (undefined2)*(undefined4 *)(param_1 + 0x484);
    uStack_2c = 0x670002;
    iVar1 = FUN_6809f890(0x82e02518,&uStack_2c);
    uStack_2c = 0x710002;
    uStack_28 = (undefined2)*(undefined4 *)(param_1 + 0x484);
    iVar2 = FUN_6809f890(0x82e02518,&uStack_2c);
    uStack_2c = 0x680002;
    uStack_28 = (undefined2)*(undefined4 *)(param_1 + 0x484);
    iVar3 = FUN_6809f890(0x82e02518,&uStack_2c);
    uStack_2c = 0x6b0002;
    uStack_28 = (undefined2)*(undefined4 *)(param_1 + 0x484);
    iVar4 = FUN_6809f890(0x82e02518,&uStack_2c);
    iVar5 = *(int *)(param_1 + 0x408);
    if (iVar5 != iVar1) {
      *(int *)(param_1 + 0x408) = iVar1;
    }
    bVar7 = *(int *)(param_1 + 0x40c) != iVar2;
    if (bVar7) {
      *(int *)(param_1 + 0x40c) = iVar2;
      iVar2 = *(int *)(param_1 + 0x414);
    }
    else {
      iVar2 = *(int *)(param_1 + 0x414);
    }
    if (iVar2 != iVar3) {
      *(int *)(param_1 + 0x414) = iVar3;
      iVar6 = *(int *)(param_1 + 0x410);
    }
    else {
      iVar6 = *(int *)(param_1 + 0x410);
    }
    bVar7 = iVar2 != iVar3 || (bVar7 || iVar5 != iVar1);
    if (iVar6 != iVar4) {
      *(int *)(param_1 + 0x410) = iVar4;
      FUN_68095ad8(param_1);
      return;
    }
    break;
  default:
    goto LAB_6811219a;
  }
  if (bVar7) {
    FUN_68095ad8(param_1);
    return;
  }
LAB_6811219a:
  return;
}


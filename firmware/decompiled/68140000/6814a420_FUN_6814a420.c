// FUN_6814a420 @ 0x6814a420 (722 bytes)

void FUN_6814a420(ushort *param_1)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  
  if ((char)param_1[1] == '\0') {
    return;
  }
  if (*param_1 == 0) {
    uVar11 = 0;
  }
  else {
    uVar2 = 0;
    iVar5 = 0x40000;
    do {
      *(undefined2 *)(iVar5 + -0x7f363f00) = *(undefined2 *)(uVar2 * 2 + -0x7f363f00);
      uVar11 = (uint)*param_1;
      if (uVar11 <= uVar2 + 1) break;
      iVar7 = uVar2 * 2;
      *(undefined2 *)(iVar5 + -0x7f363efe) = *(undefined2 *)(iVar7 + -0x7f363efe);
      uVar6 = uVar2 + 2;
      uVar11 = (uint)*param_1;
      bVar12 = uVar11 <= uVar6;
      if (!bVar12) {
        *(undefined2 *)(iVar7 + -0x7f323efc) = *(undefined2 *)(iVar7 + -0x7f363efc);
        uVar11 = (uint)*param_1;
        uVar6 = uVar2 + 3;
      }
      if (bVar12 || uVar11 <= uVar6) break;
      uVar2 = uVar2 + 4;
      *(undefined2 *)(iVar5 + -0x7f363efa) = *(undefined2 *)(iVar7 + -0x7f363efa);
      iVar5 = iVar5 + 8;
      uVar11 = (uint)*param_1;
    } while (uVar2 < uVar11);
  }
  uVar2 = 0x10000 - uVar11;
  uVar6 = uVar2 & 3;
  if ((uVar11 ^ 0xffff) < 3) {
    uVar3 = 0;
  }
  else {
    iVar7 = uVar11 * 2 + -0x7f363f00;
    uVar3 = 0;
    iVar5 = -2;
    do {
      iVar10 = iVar7 + iVar5;
      iVar8 = iVar7 + uVar3 * 2;
      *(undefined2 *)(iVar5 + -0x7f363efe) = *(undefined2 *)(iVar10 + 2);
      iVar4 = uVar3 * 2;
      uVar3 = uVar3 + 4;
      *(undefined2 *)(iVar4 + -0x7f363efe) = *(undefined2 *)(iVar8 + 2);
      *(undefined2 *)(iVar4 + -0x7f363efc) = *(undefined2 *)(iVar8 + 4);
      *(undefined2 *)(iVar5 + -0x7f363ef8) = *(undefined2 *)(iVar10 + 8);
      iVar5 = iVar5 + 8;
    } while ((uVar2 & 0xfffffffc) != uVar3);
    uVar11 = uVar11 + uVar3;
  }
  if ((uVar6 != 0) &&
     (*(undefined2 *)(uVar3 * 2 + -0x7f363f00) = *(undefined2 *)(uVar11 * 2 + -0x7f363f00),
     uVar6 != 1)) {
    *(undefined2 *)(uVar3 * 2 + -0x7f363efe) = *(undefined2 *)(uVar11 * 2 + -0x7f363efe);
    if (uVar6 != 2) {
      *(undefined2 *)(uVar3 * 2 + -0x7f363efc) = *(undefined2 *)(uVar11 * 2 + -0x7f363efc);
    }
  }
  if (*param_1 != 0) {
    uVar11 = 0;
    do {
      *(undefined2 *)(uVar2 * 2 + -0x7f363f00) = *(undefined2 *)(uVar11 * 2 + -0x7f323f00);
      uVar6 = (uint)*param_1;
      if (uVar6 <= (uVar11 | 1)) break;
      uVar3 = uVar11 | 2;
      iVar5 = uVar2 * 2;
      *(undefined2 *)(iVar5 + -0x7f363efe) = *(undefined2 *)((uVar11 | 1) * 2 + -0x7f323f00);
      uVar6 = (uint)*param_1;
      bVar12 = uVar6 <= uVar3;
      if (!bVar12) {
        *(undefined2 *)(iVar5 + -0x7f363efc) = *(undefined2 *)(uVar3 * 2 + -0x7f323f00);
        uVar6 = (uint)*param_1;
        uVar3 = uVar11 | 3;
      }
      if (bVar12 || uVar6 <= uVar3) break;
      uVar11 = uVar11 + 4;
      uVar2 = uVar2 + 4;
      *(undefined2 *)(iVar5 + -0x7f363efa) = *(undefined2 *)(uVar3 * 2 + -0x7f323f00);
      uVar6 = (uint)*param_1;
    } while (uVar11 < uVar6);
    if (uVar6 != 0) {
      uVar2 = 0;
      iVar5 = 0x40006;
      do {
        iVar7 = uVar2 * 2;
        uVar6 = uVar2 + 1;
        *(undefined2 *)(iVar7 + -0x7f323f00) = *(undefined2 *)(iVar7 + -0x7f343f00);
        uVar11 = (uint)*param_1;
        bVar12 = uVar11 <= uVar6;
        if (!bVar12) {
          *(undefined2 *)(iVar5 + -0x7f363f04) = *(undefined2 *)(iVar7 + -0x7f343efe);
          uVar11 = (uint)*param_1;
          uVar6 = uVar2 + 2;
        }
        if (bVar12 || uVar11 <= uVar6) break;
        *(undefined2 *)(iVar7 + -0x7f323efc) = *(undefined2 *)(iVar7 + -0x7f343efc);
        uVar11 = (uint)*param_1;
        if (uVar11 <= uVar2 + 3) break;
        uVar2 = uVar2 + 4;
        *(undefined2 *)(iVar5 + -0x7f363f00) = *(undefined2 *)(iVar7 + -0x7f343efa);
        iVar5 = iVar5 + 8;
        uVar11 = (uint)*param_1;
      } while (uVar2 < uVar11);
      goto LAB_6814a5ea;
    }
  }
  uVar11 = 0;
LAB_6814a5ea:
  uVar2 = 0x10000 - uVar11 & 3;
  if ((uVar11 ^ 0xffff) < 3) {
    uVar6 = 0;
    uVar3 = uVar11;
  }
  else {
    uVar6 = 0;
    puVar9 = (undefined2 *)(uVar11 * 2 + -0x7f343f04);
    iVar5 = 0x1fffe;
    do {
      iVar4 = uVar11 * 2 + -0x7f363f00 + uVar6 * 2;
      iVar7 = uVar6 * 2;
      uVar6 = uVar6 + 4;
      uVar1 = *(undefined2 *)(iVar4 + 0x20002);
      *(undefined2 *)(iVar7 + -0x7f343f00) = *(undefined2 *)(iVar4 + 0x20000);
      *(undefined2 *)(iVar7 + -0x7f343efe) = uVar1;
      *(undefined2 *)(iVar5 + -0x7f363efa) = puVar9[4];
      *(undefined2 *)(iVar5 + -0x7f363ef8) = puVar9[5];
      puVar9 = puVar9 + 4;
      iVar5 = iVar5 + 8;
    } while ((0x10000 - uVar11 & 0xfffffffc) != uVar6);
    uVar3 = uVar11 + uVar6;
  }
  if ((uVar2 != 0) &&
     (*(undefined2 *)(uVar6 * 2 + -0x7f343f00) = *(undefined2 *)(uVar3 * 2 + -0x7f343f00),
     uVar2 != 1)) {
    *(undefined2 *)(uVar6 * 2 + -0x7f343efe) = *(undefined2 *)(uVar3 * 2 + -0x7f343efe);
    if (uVar2 != 2) {
      *(undefined2 *)(uVar6 * 2 + -0x7f343efc) = *(undefined2 *)(uVar3 * 2 + -0x7f343efc);
    }
  }
  if (*param_1 != 0) {
    iVar7 = 0x40000;
    iVar5 = uVar11 * -2 + 0x40000;
    uVar2 = 0;
    while( true ) {
      *(undefined2 *)(iVar5 + -0x7f363f00) = *(undefined2 *)(iVar7 + -0x7f363f00);
      if ((uint)*param_1 <= uVar2 + 1) {
        return;
      }
      uVar3 = uVar2 + 2;
      *(undefined2 *)(iVar5 + -0x7f363efe) = *(undefined2 *)(iVar7 + -0x7f363efe);
      uVar6 = (uint)*param_1;
      bVar12 = uVar6 <= uVar3;
      if (!bVar12) {
        *(undefined2 *)(uVar11 * -2 + uVar2 * 2 + -0x7f323efc) =
             *(undefined2 *)(uVar2 * 2 + -0x7f323efc);
        uVar3 = (uint)*param_1;
        uVar6 = uVar2 + 3;
      }
      if (bVar12 || uVar3 <= uVar6) break;
      uVar2 = uVar2 + 4;
      *(undefined2 *)(iVar5 + -0x7f363efa) = *(undefined2 *)(iVar7 + -0x7f363efa);
      iVar5 = iVar5 + 8;
      iVar7 = iVar7 + 8;
      if (*param_1 <= uVar2) {
        return;
      }
    }
    return;
  }
  return;
}


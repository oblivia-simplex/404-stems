// FUN_680d84b0 @ 0x680d84b0 (842 bytes)

undefined4 FUN_680d84b0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)(param_1 + 0x1a7c);
  iVar1 = FUN_6809ee20();
  if (iVar1 == 0) {
    if (param_2 == 0) {
      *puVar5 = 1;
      *(undefined1 *)(param_1 + 0x1a90) = 1;
      uVar2 = 0;
LAB_680d8654:
      *(undefined4 *)(param_1 + 0x1adc) = uVar2;
      *(undefined1 *)(param_1 + 0x1af0) = 1;
      uVar2 = 0;
LAB_680d865e:
      *(undefined4 *)(param_1 + 0x1b3c) = uVar2;
      *(undefined1 *)(param_1 + 0x1b50) = 1;
      uVar2 = 0;
LAB_680d866a:
      *(undefined4 *)(param_1 + 0x1b9c) = uVar2;
      *(undefined1 *)(param_1 + 0x1bb0) = 1;
      uVar2 = 0;
LAB_680d8676:
      *(undefined4 *)(param_1 + 0x1bfc) = uVar2;
      *(undefined1 *)(param_1 + 0x1c10) = 1;
      uVar2 = 0;
LAB_680d8682:
      *(undefined4 *)(param_1 + 0x1c5c) = uVar2;
      *(undefined1 *)(param_1 + 0x1c70) = 1;
      uVar2 = 0;
LAB_680d868e:
      *(undefined4 *)(param_1 + 0x1cbc) = uVar2;
      *(undefined1 *)(param_1 + 0x1cd0) = 1;
      uVar2 = 0;
LAB_680d869a:
      *(undefined4 *)(param_1 + 0x1d1c) = uVar2;
      *(undefined1 *)(param_1 + 0x1d30) = 1;
      uVar2 = 0;
LAB_680d86a6:
      *(undefined4 *)(param_1 + 0x1d7c) = uVar2;
      *(undefined1 *)(param_1 + 0x1d90) = 1;
      uVar2 = 0;
LAB_680d86b2:
      *(undefined4 *)(param_1 + 0x1ddc) = uVar2;
      *(undefined1 *)(param_1 + 0x1df0) = 1;
      uVar2 = 0;
LAB_680d86be:
      *(undefined4 *)(param_1 + 0x1e3c) = uVar2;
      *(undefined1 *)(param_1 + 0x1e50) = 1;
      uVar2 = 0;
LAB_680d86ca:
      *(undefined4 *)(param_1 + 0x1e9c) = uVar2;
      *(undefined1 *)(param_1 + 0x1eb0) = 1;
      uVar2 = 0;
LAB_680d86d6:
      *(undefined4 *)(param_1 + 0x1efc) = uVar2;
      *(undefined1 *)(param_1 + 0x1f10) = 1;
      uVar2 = 0;
LAB_680d86e2:
      *(undefined4 *)(param_1 + 0x1f5c) = uVar2;
      *(undefined1 *)(param_1 + 0x1f70) = 1;
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
      *puVar5 = 0;
      *(undefined1 *)(param_1 + 0x1a90) = 1;
      if (param_2 == 1) goto LAB_680d8654;
      *(undefined4 *)(param_1 + 0x1adc) = 0;
      *(undefined1 *)(param_1 + 0x1af0) = 1;
      if (param_2 == 2) goto LAB_680d865e;
      uVar2 = 1;
      *(undefined4 *)(param_1 + 0x1b3c) = 0;
      *(undefined1 *)(param_1 + 0x1b50) = 1;
      if (param_2 == 3) goto LAB_680d866a;
      *(undefined4 *)(param_1 + 0x1b9c) = 0;
      *(undefined1 *)(param_1 + 0x1bb0) = 1;
      if (param_2 == 4) goto LAB_680d8676;
      uVar2 = 1;
      *(undefined4 *)(param_1 + 0x1bfc) = 0;
      *(undefined1 *)(param_1 + 0x1c10) = 1;
      if (param_2 == 5) goto LAB_680d8682;
      *(undefined4 *)(param_1 + 0x1c5c) = 0;
      *(undefined1 *)(param_1 + 0x1c70) = 1;
      if (param_2 == 6) goto LAB_680d868e;
      uVar2 = 1;
      *(undefined4 *)(param_1 + 0x1cbc) = 0;
      *(undefined1 *)(param_1 + 0x1cd0) = 1;
      if (param_2 == 7) goto LAB_680d869a;
      *(undefined4 *)(param_1 + 0x1d1c) = 0;
      *(undefined1 *)(param_1 + 0x1d30) = 1;
      if (param_2 == 8) goto LAB_680d86a6;
      uVar2 = 1;
      *(undefined4 *)(param_1 + 0x1d7c) = 0;
      *(undefined1 *)(param_1 + 0x1d90) = 1;
      if (param_2 == 9) goto LAB_680d86b2;
      *(undefined4 *)(param_1 + 0x1ddc) = 0;
      *(undefined1 *)(param_1 + 0x1df0) = 1;
      if (param_2 == 10) goto LAB_680d86be;
      uVar2 = 1;
      *(undefined4 *)(param_1 + 0x1e3c) = 0;
      *(undefined1 *)(param_1 + 0x1e50) = 1;
      if (param_2 == 0xb) goto LAB_680d86ca;
      *(undefined4 *)(param_1 + 0x1e9c) = 0;
      *(undefined1 *)(param_1 + 0x1eb0) = 1;
      if (param_2 == 0xc) goto LAB_680d86d6;
      uVar2 = 1;
      *(undefined4 *)(param_1 + 0x1efc) = 0;
      *(undefined1 *)(param_1 + 0x1f10) = 1;
      if (param_2 == 0xd) goto LAB_680d86e2;
      *(undefined4 *)(param_1 + 0x1f5c) = 0;
      *(undefined1 *)(param_1 + 0x1f70) = 1;
      if (param_2 != 0xe) {
        *(undefined4 *)(param_1 + 0x1fbc) = 0;
        *(undefined1 *)(param_1 + 0x1fd0) = 1;
        uVar3 = (uint)(param_2 == 0xf);
        goto LAB_680d86fa;
      }
    }
    *(undefined4 *)(param_1 + 0x1fbc) = uVar2;
    *(undefined1 *)(param_1 + 0x1fd0) = 1;
    uVar3 = 0;
LAB_680d86fa:
    *(uint *)(param_1 + 0x201c) = uVar3;
    *(undefined1 *)(param_1 + 0x2030) = 1;
    DAT_8059243a = 1;
    return 1;
  }
  if (param_2 == 0) {
    *puVar5 = 1;
    *(undefined1 *)(param_1 + 0x1a90) = 1;
LAB_680d85e6:
    *(undefined1 *)(param_1 + 0x1af0) = 1;
LAB_680d85ec:
    *(undefined1 *)(param_1 + 0x1b50) = 1;
LAB_680d85f2:
    *(undefined1 *)(param_1 + 0x1bb0) = 1;
LAB_680d85f8:
    *(undefined1 *)(param_1 + 0x1c10) = 1;
LAB_680d85fe:
    *(undefined1 *)(param_1 + 0x1c70) = 1;
LAB_680d8604:
    *(undefined1 *)(param_1 + 0x1cd0) = 1;
LAB_680d860a:
    *(undefined1 *)(param_1 + 0x1d30) = 1;
LAB_680d8610:
    *(undefined1 *)(param_1 + 0x1d90) = 1;
LAB_680d8616:
    *(undefined1 *)(param_1 + 0x1df0) = 1;
LAB_680d861c:
    *(undefined1 *)(param_1 + 0x1e50) = 1;
LAB_680d8622:
    *(undefined1 *)(param_1 + 0x1eb0) = 1;
LAB_680d8628:
    *(undefined1 *)(param_1 + 0x1f10) = 1;
LAB_680d862e:
    *(undefined1 *)(param_1 + 0x1f70) = 1;
LAB_680d8634:
    puVar4 = (undefined1 *)(param_1 + 0x1fd0);
  }
  else {
    *(undefined1 *)(param_1 + 0x1a90) = 1;
    if (param_2 == 1) {
      *(undefined4 *)(param_1 + 0x1adc) = 1;
      goto LAB_680d85e6;
    }
    *(undefined1 *)(param_1 + 0x1af0) = 1;
    if (param_2 == 2) {
      *(undefined4 *)(param_1 + 0x1b3c) = 1;
      goto LAB_680d85ec;
    }
    *(undefined1 *)(param_1 + 0x1b50) = 1;
    if (param_2 == 3) {
      *(undefined4 *)(param_1 + 0x1b9c) = 1;
      goto LAB_680d85f2;
    }
    *(undefined1 *)(param_1 + 0x1bb0) = 1;
    if (param_2 == 4) {
      *(undefined4 *)(param_1 + 0x1bfc) = 1;
      goto LAB_680d85f8;
    }
    *(undefined1 *)(param_1 + 0x1c10) = 1;
    if (param_2 == 5) {
      *(undefined4 *)(param_1 + 0x1c5c) = 1;
      goto LAB_680d85fe;
    }
    *(undefined1 *)(param_1 + 0x1c70) = 1;
    if (param_2 == 6) {
      *(undefined4 *)(param_1 + 0x1cbc) = 1;
      goto LAB_680d8604;
    }
    *(undefined1 *)(param_1 + 0x1cd0) = 1;
    if (param_2 == 7) {
      *(undefined4 *)(param_1 + 0x1d1c) = 1;
      goto LAB_680d860a;
    }
    *(undefined1 *)(param_1 + 0x1d30) = 1;
    if (param_2 == 8) {
      *(undefined4 *)(param_1 + 0x1d7c) = 1;
      goto LAB_680d8610;
    }
    *(undefined1 *)(param_1 + 0x1d90) = 1;
    if (param_2 == 9) {
      *(undefined4 *)(param_1 + 0x1ddc) = 1;
      goto LAB_680d8616;
    }
    *(undefined1 *)(param_1 + 0x1df0) = 1;
    if (param_2 == 10) {
      *(undefined4 *)(param_1 + 0x1e3c) = 1;
      goto LAB_680d861c;
    }
    *(undefined1 *)(param_1 + 0x1e50) = 1;
    if (param_2 == 0xb) {
      *(undefined4 *)(param_1 + 0x1e9c) = 1;
      goto LAB_680d8622;
    }
    *(undefined1 *)(param_1 + 0x1eb0) = 1;
    if (param_2 == 0xc) {
      *(undefined4 *)(param_1 + 0x1efc) = 1;
      goto LAB_680d8628;
    }
    *(undefined1 *)(param_1 + 0x1f10) = 1;
    if (param_2 == 0xd) {
      *(undefined4 *)(param_1 + 0x1f5c) = 1;
      goto LAB_680d862e;
    }
    *(undefined1 *)(param_1 + 0x1f70) = 1;
    if (param_2 == 0xe) {
      *(undefined4 *)(param_1 + 0x1fbc) = 1;
      goto LAB_680d8634;
    }
    *(undefined1 *)(param_1 + 0x1fd0) = 1;
    if (param_2 != 0xf) goto LAB_680d863c;
    *(undefined4 *)(param_1 + 0x201c) = 1;
    puVar4 = (undefined1 *)(param_1 + 0x2030);
  }
  *puVar4 = 1;
LAB_680d863c:
  *(undefined1 *)(param_1 + 0x2030) = 1;
  DAT_8059243a = 1;
  return 1;
}


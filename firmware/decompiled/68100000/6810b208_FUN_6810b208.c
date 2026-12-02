// FUN_6810b208 @ 0x6810b208 (72 bytes)

void FUN_6810b208(int param_1,int param_2,int param_3,byte *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_2 == 0 && param_3 == 0) goto FUN_68095ad8;
  iVar2 = prj_get_param(0x82e2cd08,0,0);
  iVar3 = prj_get_param(0x82e2cd08,1,0);
  if (4 < *param_4) goto FUN_68095ad8;
  iVar3 = iVar3 + iVar2 * 0x10;
  switch(*param_4) {
  case 0:
    if (param_3 < 1) {
      if (param_3 < 0) {
        bVar1 = 0;
        goto code_r0x6810b252;
      }
    }
    else {
      bVar1 = 1;
code_r0x6810b252:
      *param_4 = bVar1;
    }
    if (param_2 != 0) {
      *param_4 = 5;
    }
    break;
  case 1:
    if (param_3 < 1) {
      if (param_3 < 0) {
        bVar1 = 0;
        goto code_r0x6810b25e;
      }
    }
    else {
      bVar1 = 3;
code_r0x6810b25e:
      *param_4 = bVar1;
    }
    if (param_2 != 0) {
      *param_4 = 2;
    }
    break;
  case 2:
    if (param_2 != 0) {
      *param_4 = 1;
    }
    if (param_3 != 0) {
      FUN_6808aae8(param_1);
      iVar2 = prj_get_param(0x82e2cd08,0x6f,iVar3);
      iVar2 = iVar2 + param_3 * 10;
      uVar4 = prj_set_param(0x82e2cd08,0x6f,iVar2,iVar3);
      FUN_6810b368(uVar4,0x6f,iVar2,iVar3);
    }
    break;
  case 3:
    if (param_3 < 1) {
      if (param_3 < 0) {
        bVar1 = 1;
        goto code_r0x6810b2b6;
      }
    }
    else {
      bVar1 = 3;
code_r0x6810b2b6:
      *param_4 = bVar1;
    }
    if (param_2 != 0) {
      *param_4 = 4;
    }
    break;
  case 4:
    if (param_2 != 0) {
      *param_4 = 3;
    }
    if (param_3 != 0) {
      FUN_6808aae8(param_1);
      iVar2 = prj_get_param(0x82e2cd08,0x6f,iVar3);
      uVar4 = prj_set_param(0x82e2cd08,0x6f,iVar2 + param_3,iVar3);
      FUN_6810b368(uVar4,0x6f,iVar2 + param_3,iVar3);
    }
  }
FUN_68095ad8:
  if (*(char *)(param_1 + 0x94) != '\0') {
    *(undefined1 *)(param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x78) = 1;
  return;
}


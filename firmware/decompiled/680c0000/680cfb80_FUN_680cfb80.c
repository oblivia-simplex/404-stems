// FUN_680cfb80 @ 0x680cfb80 (220 bytes)

void FUN_680cfb80(int *param_1,int param_2,undefined2 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_10;
  undefined4 uStack_c;
  
  if (*param_1 == -1) {
    iVar2 = 0;
  }
  else if (param_1[2] == -1) {
    iVar2 = 1;
  }
  else if (param_1[4] == -1) {
    iVar2 = 2;
  }
  else if (param_1[6] == -1) {
    iVar2 = 3;
  }
  else if (param_1[8] == -1) {
    iVar2 = 4;
  }
  else if (param_1[10] == -1) {
    iVar2 = 5;
  }
  else if (param_1[0xc] == -1) {
    iVar2 = 6;
  }
  else if (param_1[0xe] == -1) {
    iVar2 = 7;
  }
  else if (param_1[0x10] == -1) {
    iVar2 = 8;
  }
  else if (param_1[0x12] == -1) {
    iVar2 = 9;
  }
  else if (param_1[0x14] == -1) {
    iVar2 = 10;
  }
  else if (param_1[0x16] == -1) {
    iVar2 = 0xb;
  }
  else if (param_1[0x18] == -1) {
    iVar2 = 0xc;
  }
  else if (param_1[0x1a] == -1) {
    iVar2 = 0xd;
  }
  else if (param_1[0x1c] == -1) {
    iVar2 = 0xe;
  }
  else {
    iVar2 = 0x10;
    if (param_1[0x1e] == -1) {
      iVar2 = 0xf;
    }
  }
  param_1[0x27] = iVar2;
  if (iVar2 <= param_2) {
    *param_3 = 0x20;
    return;
  }
  FUN_680963c8(param_1[param_2 * 2],&uStack_c,&iStack_10);
  uVar1 = FUN_6809eaa8(uStack_c);
                    /* "%s.%d" */
  thunk_EXT_FUN_0000e680(param_3,s__s__d_680cfc60,uVar1,iStack_10 + 1);
  return;
}


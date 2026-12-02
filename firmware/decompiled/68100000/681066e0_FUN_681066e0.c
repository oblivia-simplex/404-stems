// FUN_681066e0 @ 0x681066e0 (826 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681066e0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if ((((_DAT_80592174 == 1) && (*(int *)(param_1 + 0x40) == 1)) && (*(int *)(param_1 + 0x44) == 1))
     && ((*(int *)(param_1 + 0x48) == 1 && (*(int *)(param_1 + 0x4c) == 1)))) {
    puVar3 = *(undefined4 **)(param_1 + 0x24);
    *(undefined4 *)*puVar3 = 0x1041f004;
    FUN_6809eeb0(*puVar3,4);
    *(undefined4 *)*puVar3 = 4;
    FUN_6809eeb0(*puVar3,4);
    *(undefined4 *)*puVar3 = 0x12080004;
    FUN_6809eeb0(*puVar3,4);
    *(undefined4 *)*puVar3 = 0x3001004;
    FUN_6809eeb0(*puVar3,4);
    *(undefined4 *)*puVar3 = 0x6d000004;
    FUN_6809eeb0(*puVar3,4);
    *(undefined2 *)puVar3[1] = 0xf705;
    FUN_6809eeb0(puVar3[1],4);
    FUN_68084ae0(param_1);
    return;
  }
  if (*(char *)(param_1 + 0x3c) == '\0') {
    puVar3 = *(undefined4 **)(param_1 + 0x24);
    *(undefined4 *)*puVar3 = 0x1041f004;
    FUN_6809eeb0(*puVar3,4);
    *(undefined4 *)*puVar3 = 4;
    FUN_6809eeb0(*puVar3,4);
    *(undefined4 *)*puVar3 = 0x12080004;
    FUN_6809eeb0(*puVar3,4);
    *(undefined4 *)*puVar3 = 0x3001004;
    FUN_6809eeb0(*puVar3,4);
    *(undefined4 *)*puVar3 = 0x6c000104;
    FUN_6809eeb0(*puVar3,4);
    *(undefined2 *)puVar3[1] = 0xf705;
    FUN_6809eeb0(puVar3[1],4);
    *(undefined1 *)(param_1 + 0x3c) = 1;
    cVar1 = *(char *)(param_1 + 0x3d);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x3d);
  }
  if (cVar1 == '\0') {
    _DAT_83ffbb54 = -0x55555556;
    DAT_833b8505 = 1;
    FUN_680a29c8(0x833b8504);
    FUN_6809ba28(0x603ff000,0x1000);
    thunk_EXT_FUN_0000f75c(0x83ffb400,0x603ff000,0x758);
    if (_DAT_83ffbb54 != -0x55555556) {
      *(undefined4 *)(param_1 + 0x40) = 2;
    }
    _DAT_83ffbb54 = 0x55555555;
    DAT_833b8505 = 1;
    FUN_680a29c8(0x833b8504);
    FUN_6809ba28(0x603ff000,0x1000);
    thunk_EXT_FUN_0000f75c(0x83ffb400,0x603ff000,0x758);
    if (_DAT_83ffbb54 == 0x55555555) {
      if (*(int *)(param_1 + 0x40) == 0) {
        puVar3 = *(undefined4 **)(param_1 + 0x24);
        *(undefined4 *)(param_1 + 0x40) = 1;
        *(undefined4 *)*puVar3 = 0x1041f004;
        FUN_6809eeb0(*puVar3,4);
        *(undefined4 *)*puVar3 = 4;
        FUN_6809eeb0(*puVar3,4);
        *(undefined4 *)*puVar3 = 0x12080004;
        FUN_6809eeb0(*puVar3,4);
        *(undefined4 *)*puVar3 = 0x3001004;
        FUN_6809eeb0(*puVar3,4);
        *(undefined4 *)*puVar3 = 0x6b000204;
        FUN_6809eeb0(*puVar3,4);
        *(undefined2 *)puVar3[1] = 0xf705;
        FUN_6809eeb0(puVar3[1],4);
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x40) = 2;
    }
    *(undefined1 *)(param_1 + 0x3d) = 1;
    cVar1 = *(char *)(param_1 + 0x3e);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x3e);
  }
  if (cVar1 == '\0') {
    if (*(int *)(param_1 + 0x44) == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x24);
      *(undefined4 *)(param_1 + 0x44) = 1;
      *(undefined4 *)*puVar3 = 0x1041f004;
      FUN_6809eeb0(*puVar3,4);
      *(undefined4 *)*puVar3 = 4;
      FUN_6809eeb0(*puVar3,4);
      *(undefined4 *)*puVar3 = 0x12080004;
      FUN_6809eeb0(*puVar3,4);
      *(undefined4 *)*puVar3 = 0x3001004;
      FUN_6809eeb0(*puVar3,4);
      *(undefined4 *)*puVar3 = 0x6a000304;
      FUN_6809eeb0(*puVar3,4);
      *(undefined2 *)puVar3[1] = 0xf705;
      FUN_6809eeb0(puVar3[1],4);
    }
    *(undefined1 *)(param_1 + 0x3e) = 1;
  }
  if (DAT_80592173 == '\x01') {
    uVar2 = 1;
    if (DAT_80592170 == '\0') {
      uVar2 = 2;
    }
    DAT_80592173 = '\0';
    *(undefined4 *)(param_1 + 0x48) = uVar2;
  }
  if (DAT_80592172 == '\x01') {
    uVar2 = 1;
    if (DAT_80592171 == '\0') {
      uVar2 = 2;
    }
    DAT_80592172 = 0;
    *(undefined4 *)(param_1 + 0x4c) = uVar2;
    FUN_68086860(param_1);
    return;
  }
  FUN_68086860(param_1);
  return;
}


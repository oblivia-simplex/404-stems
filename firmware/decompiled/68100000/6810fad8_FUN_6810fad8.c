// FUN_6810fad8 @ 0x6810fad8 (270 bytes)

void FUN_6810fad8(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 uStack_18;
  ushort uStack_14;
  
  iVar2 = FUN_6809ef98(0x82e01144,0x5d,0);
  if ((iVar2 == 0) || (iVar2 = FUN_6810ff68(param_1), iVar2 == 0)) {
    FUN_68110200(param_1);
    FUN_6810f720(param_1);
  }
  *(undefined1 *)(param_1 + 0xb5) = 0;
  if (*(char *)(param_1 + 0xe1) == '\0') {
    if ((*(int *)(param_1 + 0xa8) != 2) && (*(char *)(param_1 + 0xac) == '\0')) {
      return;
    }
    switch(uRam82e4e968) {
    case 0x10:
      uStack_14 = uStack_14 & 0xff00;
      uStack_18 = 0x20434420;
      break;
    case 0x11:
      uStack_14 = 0x20;
      uStack_18 = 0x42535520;
      break;
    case 0x12:
      if (cRam82e4e95c != '\0') {
        if (iRam82e4e960 < 0x899) {
          uStack_14 = 0x21;
        }
        else {
          uStack_14 = 0x20;
        }
        uStack_18 = 0x574f4c20;
        break;
      }
    case 0x13:
      uStack_14 = 0x20;
      uStack_18 = 0x54414220;
      break;
    case 0xffffffff:
      uStack_14 = 0x20;
      uStack_18 = 0x3f3f3f20;
    }
    FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
    thunk_EXT_FUN_0000f4a8(param_1 + 0xad,&uStack_18);
    FUN_68094078(*(undefined4 *)(param_1 + 0x84),0x76,2,param_1 + 0xad);
    return;
  }
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
  if (*(char *)(param_1 + 0xe0) == '\0') {
    puVar4 = *(undefined4 **)(param_1 + 0x84);
                    /* "     " */
    pcVar5 = s__6810ff5c;
    goto code_r0x68094078;
  }
  pcVar5 = (char *)(param_1 + 0xad);
  switch(uRam82e4e968) {
  default:
    goto LAB_6810ff4a;
  case 0x10:
    *(undefined1 *)(param_1 + 0xb1) = 0;
    uVar3 = 0x20434420;
    break;
  case 0x11:
    *(undefined2 *)(param_1 + 0xb1) = 0x20;
    uVar3 = 0x42535520;
    break;
  case 0x12:
    if (cRam82e4e95c == '\0') goto code_r0x6810ff2c;
    if (iRam82e4e960 < 0x899) {
      uVar1 = 0x21;
    }
    else {
      uVar1 = 0x20;
    }
    *(undefined2 *)(param_1 + 0xb1) = uVar1;
    uVar3 = 0x574f4c20;
    break;
  case 0x13:
code_r0x6810ff2c:
    *(undefined2 *)(param_1 + 0xb1) = 0x20;
    uVar3 = 0x54414220;
    break;
  case 0xffffffff:
    *(undefined2 *)(param_1 + 0xb1) = 0x20;
    uVar3 = 0x3f3f3f20;
  }
  *(undefined4 *)pcVar5 = uVar3;
LAB_6810ff4a:
  puVar4 = *(undefined4 **)(param_1 + 0x84);
code_r0x68094078:
                    /* WARNING: Could not recover jumptable at 0x68094098. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)*puVar4 + 0x130))
            ((int *)*puVar4,(int)(short)(*(short *)(puVar4 + 5) + 0x76),
             (int)(short)(*(short *)(puVar4 + 6) + 2),pcVar5);
  return;
}


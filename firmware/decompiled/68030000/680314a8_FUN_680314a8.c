// FUN_680314a8 @ 0x680314a8 (636 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_680314a8(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_e4 [16];
  undefined1 auStack_d4 [180];
  
  iVar1 = param_2 * 0x2c;
  if (param_2 < 9) {
    _DAT_802458b0 = *(int *)(iVar1 + -0x7fe07260);
    switch(_DAT_802458b0) {
    case 1:
      _DAT_802458b0 = 1;
      _DAT_802458b4 = 0x80;
      _DAT_802458b8 = 0x40;
      _DAT_802458bc = 0;
      _DAT_802458c0 = 0;
      _DAT_802458c4 = *(undefined4 *)(iVar1 + -0x7fe07240);
      _DAT_802458c8 = *(undefined4 *)(iVar1 + -0x7fe07254);
      _DAT_802458cc = *(undefined4 *)(iVar1 + -0x7fe07250);
      _DAT_802458d0 = *(undefined4 *)(iVar1 + -0x7fe0725c);
                    /* "ERROR" */
      _DAT_802458d4 = s_ERROR_68031738;
      _DAT_802458d8 = *(undefined4 *)(iVar1 + -0x7fe0724c);
      _DAT_802458dc = *(undefined4 *)(iVar1 + -0x7fe07248);
      _DAT_802458e0 = *(char **)(iVar1 + -0x7fe07258);
      _DAT_802458e4 = *(undefined4 *)(iVar1 + -0x7fe07244);
      _DAT_802458e8 = *(undefined4 *)(iVar1 + -0x7fe0723c);
      _DAT_802458ec = *(undefined4 *)(iVar1 + -0x7fe07238);
      break;
    case 2:
                    /* "MESSAGE" */
      _DAT_802458b0 = 2;
      _DAT_802458b4 = 0x80;
      _DAT_802458b8 = 0x40;
      _DAT_802458bc = 0;
      _DAT_802458c0 = 0;
      _DAT_802458c4 = _DAT_802458a4;
      _DAT_802458c8 = *(undefined4 *)(iVar1 + -0x7fe07254);
      _DAT_802458cc = *(undefined4 *)(iVar1 + -0x7fe07250);
      _DAT_802458d0 = *(undefined4 *)(iVar1 + -0x7fe0725c);
      _DAT_802458d8 = *(undefined4 *)(iVar1 + -0x7fe0724c);
      _DAT_802458d4 = s_MESSAGE_68031730;
      _DAT_802458dc = *(undefined4 *)(iVar1 + -0x7fe07248);
      _DAT_802458e0 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + 0xb84;
      _DAT_802458e4 = *(undefined4 *)(iVar1 + -0x7fe07244);
      _DAT_802458e8 = *(undefined4 *)(iVar1 + -0x7fe0723c);
      _DAT_802458ec = *(undefined4 *)(iVar1 + -0x7fe07238);
      break;
    case 3:
    case 4:
      _DAT_802458dc = *(undefined4 *)(iVar1 + -0x7fe07248);
      _DAT_802458b4 = 0x80;
      _DAT_802458b8 = 0x40;
      _DAT_802458bc = 0;
      _DAT_802458c0 = 0;
      _DAT_802458c8 = 5;
      _DAT_802458cc = 0x19;
      _DAT_802458d0 = 0;
      _DAT_802458d8 = *(undefined4 *)(iVar1 + -0x7fe0724c);
      _DAT_802458d4 = (char *)0x0;
      if (_DAT_802458b0 == 4) {
        _DAT_802458e0 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + 0xb84;
        puVar2 = (undefined4 *)&DAT_802458a4;
      }
      else {
        _DAT_802458e0 = *(char **)(iVar1 + -0x7fe07258);
        puVar2 = (undefined4 *)(iVar1 + -0x7fe07240);
      }
      _DAT_802458c4 = *puVar2;
      _DAT_802458e4 = *(undefined4 *)(iVar1 + -0x7fe07244);
      uVar3 = FUN_6809e3a0(auStack_d4,0);
      FUN_6809db98(uVar3,(int)*(short *)(iVar1 + -0x7fe07244));
      FUN_68087f70(auStack_d4,auStack_e4,_DAT_802458e0);
      iVar4 = FUN_6809b1f0(auStack_e4);
      _DAT_802458b8 = FUN_6809da98(auStack_e4);
      _DAT_802458b4 = iVar4 + *(int *)(iVar1 + -0x7fe0724c) * 2;
      _DAT_802458b8 = _DAT_802458b8 + *(int *)(iVar1 + -0x7fe07248) * 2;
      _DAT_802458bc = 0x40 - _DAT_802458b4 / 2;
      _DAT_802458c0 = *(int *)(iVar1 + -0x7fe07250);
      FUN_6809e3e0(auStack_d4);
      break;
    case 5:
      _DAT_802458b0 = 5;
      _DAT_802458b4 = 0x80;
      _DAT_802458c4 = _DAT_802458a4;
      _DAT_802458c8 = *(undefined4 *)(iVar1 + -0x7fe07254);
      _DAT_802458cc = *(undefined4 *)(iVar1 + -0x7fe07250);
      _DAT_802458d4 = (char *)0x0;
      _DAT_802458d0 = 0;
      _DAT_802458d8 = *(undefined4 *)(iVar1 + -0x7fe0724c);
      _DAT_802458b8 = 0x40;
      _DAT_802458bc = 0;
      _DAT_802458c0 = 0;
      _DAT_802458dc = *(undefined4 *)(iVar1 + -0x7fe07248);
      _DAT_802458e0 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + 0xb84;
      _DAT_802458e4 = *(undefined4 *)(iVar1 + -0x7fe07244);
      _DAT_802458e8 = *(undefined4 *)(iVar1 + -0x7fe0723c);
      _DAT_802458ec = *(undefined4 *)(iVar1 + -0x7fe07238);
      uVar3 = FUN_6809e3a0(auStack_d4,0);
      FUN_6809db98(uVar3,(int)*(short *)(iVar1 + -0x7fe07244));
      FUN_68087f70(auStack_d4,auStack_e4,_DAT_802458e0);
      iVar4 = FUN_6809b1f0(auStack_e4);
      iVar5 = FUN_6809da98(auStack_e4);
      _DAT_802458b4 = iVar4 + *(int *)(iVar1 + -0x7fe0724c) * 2 + 2;
      _DAT_802458b8 = iVar5 + *(int *)(iVar1 + -0x7fe07248) * 2 + 2;
      _DAT_802458bc = 0x40 - _DAT_802458b4 / 2;
      _DAT_802458c0 = 0x20 - _DAT_802458b8 / 2;
      FUN_6809e3e0(auStack_d4);
      break;
    default:
                    /* "ALERT" */
      _DAT_802458b4 = 0x80;
      _DAT_802458b8 = 0x40;
      _DAT_802458bc = 0;
      _DAT_802458c0 = 0;
      _DAT_802458c4 = _DAT_802458a4;
      _DAT_802458c8 = *(undefined4 *)(iVar1 + -0x7fe07254);
      _DAT_802458cc = *(undefined4 *)(iVar1 + -0x7fe07250);
      _DAT_802458d0 = *(undefined4 *)(iVar1 + -0x7fe0725c);
      _DAT_802458d8 = *(undefined4 *)(iVar1 + -0x7fe0724c);
      _DAT_802458d4 = s_ALERT_68031740;
      _DAT_802458dc = *(undefined4 *)(iVar1 + -0x7fe07248);
      _DAT_802458e0 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + 0xb84;
      _DAT_802458e4 = *(undefined4 *)(iVar1 + -0x7fe07244);
      _DAT_802458e8 = *(undefined4 *)(iVar1 + -0x7fe0723c);
      _DAT_802458ec = *(undefined4 *)(iVar1 + -0x7fe07238);
    }
  }
  return param_2 < 9;
}


// FUN_68167fe0 @ 0x68167fe0 (510 bytes)

void FUN_68167fe0(int *param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  *param_1 = param_2;
  if ((param_4 <= param_3) && (param_4 != 0)) {
    uVar2 = param_3 / param_4;
    param_3 = param_3 - uVar2 * param_4;
    param_2 = param_2 + uVar2;
    *param_1 = param_2;
  }
  uVar2 = param_4;
  uVar3 = param_3;
  if ((int)param_4 < 0x5622) {
    if ((int)param_4 < 0x2b11) {
      if (param_4 < 2) {
        param_1[1] = 0;
        return;
      }
      if (param_4 == 1000) {
        param_3 = param_3 * 0x56220;
        goto LAB_681681a4;
      }
      if (param_4 == 8000) {
        param_3 = param_3 * 0xac44;
        goto LAB_681681a4;
      }
    }
    else {
      if (param_4 == 0x2b11) {
        param_3 = param_3 * 32000;
        goto LAB_681681a4;
      }
      if (param_4 == 12000) {
        param_3 = param_3 * 0x72d8;
        goto LAB_681681a4;
      }
      if (param_4 == 16000) {
        param_3 = param_3 * 0x5622;
        goto LAB_681681a4;
      }
    }
  }
  else if ((int)param_4 < 0xac44) {
    if (param_4 == 0x5622) {
      param_3 = param_3 * 16000;
      goto LAB_681681a4;
    }
    if (param_4 == 24000) {
      param_3 = param_3 * 0x396c;
      goto LAB_681681a4;
    }
    if (param_4 == 32000) {
      param_3 = param_3 * 0x2b11;
      goto LAB_681681a4;
    }
  }
  else {
    if (param_4 == 0xac44) {
      param_3 = param_3 * 8000;
      goto LAB_681681a4;
    }
    if (param_4 == 48000) {
      param_3 = param_3 * 0x1cb6;
      goto LAB_681681a4;
    }
    if (param_4 == 0x15074d00) goto LAB_681681a4;
  }
  do {
    uVar3 = uVar3 - (uVar3 / uVar2) * uVar2;
    uVar4 = uVar2;
    if (((uVar3 == 0) || (uVar2 = uVar2 - (uVar2 / uVar3) * uVar3, uVar4 = uVar3, uVar2 == 0)) ||
       (uVar3 = uVar3 - (uVar3 / uVar2) * uVar2, uVar4 = uVar2, uVar3 == 0)) break;
    uVar2 = uVar2 - (uVar2 / uVar3) * uVar3;
    uVar4 = uVar3;
  } while (uVar2 != 0);
  uVar5 = param_4 / uVar4;
  uVar1 = 0x15074d00;
  uVar2 = uVar1;
  uVar3 = uVar5;
  if (uVar4 <= param_4) {
    while ((uVar1 = uVar1 - (uVar1 / uVar3) * uVar3, uVar2 = uVar3, uVar1 != 0 &&
           (uVar3 = uVar3 - (uVar3 / uVar1) * uVar1, uVar2 = uVar1, uVar3 != 0))) {
      uVar1 = uVar1 - (uVar1 / uVar3) * uVar3;
      uVar2 = uVar3;
      if ((uVar1 == 0) || (uVar3 = uVar3 - (uVar3 / uVar1) * uVar1, uVar2 = uVar1, uVar3 == 0))
      break;
    }
  }
  if (uVar5 < uVar2) {
                    /* "denom != 0" */
                    /* "timer.c" */
    thunk_EXT_FUN_0000f398(s_denom____0_802453dd,s_timer_c_802453e8,0x84);
    return;
  }
  param_3 = param_3 / uVar4;
  uVar3 = 0x15074d00 / uVar2;
  uVar5 = uVar5 / uVar2;
  if (uVar5 < uVar3) {
    param_3 = (uVar3 / uVar5) * param_3 + ((uVar3 - (uVar3 / uVar5) * uVar5) * param_3) / uVar5;
  }
  else if (uVar5 < param_3) {
    param_3 = (param_3 / uVar5) * uVar3 + (uVar3 * (param_3 - (param_3 / uVar5) * uVar5)) / uVar5;
  }
  else {
    param_3 = (uVar3 * param_3) / uVar5;
  }
LAB_681681a4:
  param_1[1] = param_3;
  if (0x15074cff < param_3) {
    *param_1 = param_2 + param_3 / 0x15074d00;
    param_1[1] = param_3 % 0x15074d00;
    return;
  }
  return;
}


// FUN_680f8118 @ 0x680f8118 (142 bytes)

void FUN_680f8118(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  
  *param_3 = 0;
  *param_4 = 0;
  switch(param_2) {
  case 0x7a:
    *param_3 = 0;
    uVar2 = 1;
    break;
  case 0x7b:
    *param_3 = 0;
    uVar2 = 0xe;
    break;
  case 0x7c:
    if (*(byte *)(param_1 + 0x70) < 0xf) {
      *param_3 = 0xffffffdc;
      uVar2 = 0x30;
    }
    else {
      uVar2 = 0;
      *param_3 = 0;
    }
    break;
  case 0x7d:
    *param_3 = 0;
    uVar2 = 0x7f;
    break;
  case 0x7e:
    *param_3 = 0xfffffff8;
    uVar2 = 0x14;
    break;
  case 0x7f:
    bVar1 = *(byte *)(param_1 + 0x70);
    uVar2 = 0;
    *param_3 = 0;
    if (bVar1 - 10 < 5) {
      uVar2 = 100;
    }
    break;
  case 0x80:
    *param_3 = 0xffffffcd;
    uVar2 = 0x33;
    break;
  case 0x81:
    *param_3 = 0x1040;
    uVar2 = 0x1220;
    break;
  case 0x82:
    *param_3 = 0;
    uVar2 = 9;
    break;
  default:
    goto switchD_680f8134_default;
  }
  *param_4 = uVar2;
switchD_680f8134_default:
  return;
}


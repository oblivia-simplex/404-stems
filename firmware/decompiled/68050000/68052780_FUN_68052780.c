// FUN_68052780 @ 0x68052780 (76 bytes)

void FUN_68052780(undefined1 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)FUN_680a88b8(4);
  uVar1 = 0;
  switch(param_2) {
  case 0:
    uVar1 = 1;
    break;
  case 1:
    break;
  case 2:
    uVar1 = 6;
    break;
  case 3:
    uVar1 = 7;
    break;
  case 4:
    uVar1 = 8;
    break;
  case 5:
    uVar1 = 9;
    break;
  default:
    goto switchD_68052798_default;
  }
  *puVar2 = 1;
  puVar2[1] = uVar1;
  puVar2[2] = param_1;
  puVar2[3] = param_3;
switchD_68052798_default:
  FUN_6809eeb0(puVar2,4);
  FUN_680a88f8(puVar2);
  return;
}


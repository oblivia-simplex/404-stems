// FUN_6807188a @ 0x6807188a (224 bytes)

int FUN_6807188a(byte *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_30;
  int local_2c;
  
  local_30 = 0;
  local_2c = param_4;
  iVar1 = FUN_68079a72(&local_30);
  iVar2 = FUN_68070d44(param_1);
  if ((((iVar2 == 0) || (param_2 == 0)) || ((param_3 != 1 && (param_3 != 2)))) ||
     (iVar2 = FUN_68072e3e(param_1), iVar2 == 0)) {
    iVar2 = 10;
LAB_68071922:
    *(int *)(iVar1 + 0x11e8) = iVar2;
    return iVar2;
  }
  if (((int)((uint)*(byte *)(iVar2 + 0xaa084) << 0x1b) < 0) && (param_3 == 1)) {
    iVar2 = 0x24;
    goto LAB_68071922;
  }
  iVar3 = iVar2 + 0xaa090;
  FUN_680786c8();
  *(int *)(iVar2 + 0xaa06c) = iVar1;
  *(undefined4 *)(iVar2 + 0xaa070) = local_30;
  FUN_68079670(iVar2,&local_2c);
  if (local_2c == 0) {
    *(undefined4 *)(iVar2 + 0xaa070) = 0;
    FUN_68078700(iVar3);
    iVar2 = 9;
    goto LAB_68071922;
  }
  if ((((param_1 == (byte *)0x0) || (*(byte **)(param_1 + 4) == (byte *)0x0)) ||
      ((*param_1 & 1) == 0)) || ((~**(byte **)(param_1 + 4) & 3) != 0)) {
    *(undefined4 *)(iVar2 + 0xaa070) = 0;
    FUN_68078700(iVar3);
    iVar2 = 0x26;
    goto LAB_68071922;
  }
  iVar4 = FUN_6806e0d4(param_1);
  if (iVar4 == 0) {
    iVar4 = FUN_6806f3a2(param_1,param_2,param_3);
    if (iVar4 == 0) goto LAB_6807195e;
  }
  else {
    iVar4 = 0x31;
  }
  *(int *)(iVar1 + 0x11e8) = iVar4;
LAB_6807195e:
  *(undefined4 *)(iVar2 + 0xaa070) = 0;
  FUN_68078700(iVar3);
  return iVar4;
}


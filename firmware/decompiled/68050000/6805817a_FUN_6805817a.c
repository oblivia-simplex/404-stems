// FUN_6805817a @ 0x6805817a (140 bytes)

void FUN_6805817a(undefined4 param_1,int *param_2,int *param_3,uint param_4,undefined4 param_5)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  uint uStack_20;
  
  piVar3 = param_2 + 8;
  if (*param_2 == param_2[1]) {
    FUN_6807f378(param_2 + 3,piVar3,0x14);
    FUN_6807f3a2(piVar3,0,0x14);
    param_3 = param_2;
  }
  else {
    uVar2 = 0;
    do {
      if ((param_3[uVar2 * 5 + 6] != 0) &&
         ((cVar1 = *(char *)((int)param_3 + uVar2 * 0x14 + 0xd), uStack_20 = uVar2, cVar1 == '\x05'
          || (cVar1 == '\x0f')))) break;
      uVar2 = uVar2 + 1 & 0xffff;
      uStack_20 = param_4;
    } while (uVar2 < 4);
    if (uVar2 != 4) {
      FUN_6807f378(param_3 + (uStack_20 & 0xffff) * 5 + 3,piVar3,0x14);
    }
  }
  FUN_6805c414(param_1,param_3,param_4,param_5);
  return;
}


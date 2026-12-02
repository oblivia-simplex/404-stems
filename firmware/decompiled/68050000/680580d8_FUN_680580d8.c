// FUN_680580d8 @ 0x680580d8 (162 bytes)

int FUN_680580d8(undefined4 param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_90 [24];
  int iStack_78;
  undefined1 auStack_34 [28];
  
  FUN_6807f3a2(auStack_34,0,0x18);
  cVar1 = *(char *)(param_2 + param_3 * 0x14 + 0xd);
  if ((cVar1 == '\x05') || (cVar1 == '\x0f')) {
    FUN_6807f378(auStack_90,param_2,0x5c);
    iVar2 = FUN_6805c3d4(param_1,auStack_90,param_4,param_5);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (iStack_78 != 0) {
      return 0x1e;
    }
  }
  iVar2 = FUN_68057250(param_1,auStack_34,param_3,param_2);
  if (iVar2 == 0) {
    while ((param_3 = param_3 + 1 & 0xffff, param_3 < 4 &&
           (iVar2 = param_2 + param_3 * 0x14, *(int *)(iVar2 + 0x18) != 0))) {
      FUN_6807f378(iVar2 + -8,iVar2 + 0xc,0x14);
    }
    FUN_6807f3a2(param_2 + param_3 * 0x14 + -8,0,0x14);
    iVar2 = FUN_6805c414(param_1,param_2,param_4,param_5);
  }
  return iVar2;
}


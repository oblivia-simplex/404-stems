// FUN_68057cac @ 0x68057cac (166 bytes)

int FUN_68057cac(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_2f4 [512];
  undefined1 auStack_f4 [13];
  char cStack_e7;
  int aiStack_dc [17];
  undefined1 auStack_98 [92];
  undefined4 uStack_3c;
  undefined1 auStack_38 [40];
  
  iVar1 = FUN_68053fc8(param_1,&uStack_3c);
  if ((iVar1 == 0) && (iVar1 = FUN_6805c39a(uStack_3c,auStack_98,auStack_2f4,0x200), iVar1 == 0)) {
    FUN_68057284(auStack_98,auStack_f4);
    FUN_6807f3a2(auStack_38,0,0x24);
    if (param_2 < 4) {
      if (aiStack_dc[param_2 * 5] == 0) {
        iVar1 = 0x1d;
      }
      else {
        iVar1 = FUN_680580d8(uStack_3c,auStack_f4,param_2,auStack_2f4,0x200);
      }
    }
    else {
      uVar2 = 4;
      while (iVar1 = FUN_6805c3d4(uStack_3c,auStack_f4,auStack_2f4,0x200), iVar1 == 0) {
        if ((aiStack_dc[0] != 0) && (cStack_e7 != '\x05')) {
          if (uVar2 == param_2) {
            iVar1 = FUN_6805817a(uStack_3c,auStack_f4,auStack_98,auStack_2f4,0x200);
            return iVar1;
          }
          uVar2 = uVar2 + 1 & 0xffff;
          FUN_6807f378(auStack_98,auStack_f4,0x5c);
        }
      }
    }
  }
  return iVar1;
}


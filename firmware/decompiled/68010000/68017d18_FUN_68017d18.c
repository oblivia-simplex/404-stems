// FUN_68017d18 @ 0x68017d18 (310 bytes)

void FUN_68017d18(char *param_1)

{
  short sVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined2 uStack_1d;
  
  iVar2 = FUN_6809ef98(0x82e01144,0x27,0);
  if (((iVar2 == 0) && (iVar2 = FUN_6809b198(0x82e0ebbc,2), iVar2 != 1)) && (DAT_82e0e755 == '\x01')
     ) {
    return;
  }
  cVar4 = param_1[1];
  uVar5 = (uint)(byte)param_1[2];
  if (cVar4 == '\x02') {
    iVar2 = func_0x68006d88();
    if (iVar2 == 0) {
      return;
    }
    iVar2 = FUN_67fe7448(2,0);
    if (iVar2 < 0) {
      return;
    }
    uVar5 = uVar5 - iVar2;
  }
  iVar2 = FUN_6809ef98(0x82e01144,0x27,0);
  if (iVar2 != 0) {
    if (*param_1 == '-') {
      return;
    }
    if (*param_1 == '.') {
      sVar1 = 0xa0;
    }
    else {
      sVar1 = FUN_68085100(uVar5 & 0xff);
    }
    iVar2 = FUN_680a8190(&DAT_82dffc88,0x8e,(int)sVar1);
    if (iVar2 != 0) {
      return;
    }
  }
  if (*param_1 == '.') {
    cVar4 = param_1[3];
    iVar2 = FUN_680861a0();
    if (iVar2 == 0) {
      cVar3 = '\0';
      if (cVar4 != -1) {
        cVar3 = cVar4;
      }
      FUN_67fe7588(0xa0,cVar3);
      return;
    }
  }
  else if (*param_1 == '-') {
    if (cVar4 == '\n' && (uVar5 & 0xff) == 0) {
      cVar4 = param_1[3];
      if (cVar4 == -1) {
        cVar4 = '\0';
        FUN_680842e8(0,&uStack_1e);
        uStack_1d = 0x40ff;
      }
      else {
        FUN_680842e8(0,&uStack_1e);
        uStack_1d = CONCAT11(0xff,cVar4);
      }
      uStack_1f = 10;
      FUN_68083060(&uStack_20);
      func_0x6802d528(10,0,(int)cVar4,0);
      return;
    }
  }
  else {
    uVar5 = FUN_68085100(uVar5 & 0xff);
    if (uVar5 < 0xa1) {
      cVar3 = '\0';
      if (param_1[3] != -1) {
        cVar3 = param_1[3];
      }
      func_0x6802d528((int)cVar4,uVar5,(int)cVar3,param_1[5]);
      return;
    }
  }
  return;
}


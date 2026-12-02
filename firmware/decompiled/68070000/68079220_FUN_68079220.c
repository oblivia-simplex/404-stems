// FUN_68079220 @ 0x68079220 (220 bytes)

int FUN_68079220(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_970 [528];
  undefined1 auStack_760 [36];
  undefined1 auStack_73c [14];
  undefined1 auStack_72e [566];
  undefined1 auStack_4f8 [572];
  undefined4 uStack_2bc;
  undefined2 uStack_2b8;
  undefined1 auStack_80 [80];
  undefined4 uStack_30;
  int iStack_2c;
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [8];
  
  uStack_30 = uRam68079484;
  iVar1 = FUN_680754b2(param_1,auStack_970);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (*(char *)(param_1 + 0x2d) == '\x03') {
    iVar1 = FUN_6807e1b6(auStack_80,auStack_1c,param_1,auStack_73c,auStack_72e,auStack_760,1);
    if (iVar1 != 0) goto LAB_680792e8;
    uStack_30 = CONCAT31(uStack_30._1_3_,3);
  }
  else {
    iVar1 = FUN_6807e1b6(auStack_80,auStack_1c,param_1,auStack_73c,0,0,1);
    if (iVar1 != 0) goto LAB_680792e8;
  }
  iVar1 = FUN_6807b848(auStack_28,&DAT_6807947c,1);
  if ((((iVar1 == 0) &&
       (iVar1 = FUN_680753a4(auStack_80,auStack_4f8,0,auStack_28,8,0,0), iVar1 == 0)) &&
      (iVar1 = FUN_6807ece0(param_1,&uStack_30,uStack_2bc,uStack_2b8,1,&iStack_2c,0,0), iVar1 == 0))
     && (iStack_2c != 1)) {
    FUN_6807e12e(auStack_80);
    return 0x11;
  }
LAB_680792e8:
  iVar2 = FUN_6807e12e(auStack_80);
  if (iVar1 == 0) {
    iVar1 = iVar2;
  }
  return iVar1;
}


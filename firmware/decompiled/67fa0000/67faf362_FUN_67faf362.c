// FUN_67faf362 @ 0x67faf362 (286 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67faf362(int *param_1,char *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 auStack_3c [2];
  int *piStack_34;
  char *pcStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  
  uVar1 = _DAT_67faf40c;
  piVar3 = param_1 + 0x1b;
  piStack_34 = param_1;
  pcStack_30 = param_2;
  puStack_2c = param_3;
  uStack_28 = param_4;
  FUN_67fb277e(1,DAT_67faf3e8,0,5,5,0,0,0,DAT_67faf3f0,piVar3,0x2a,_DAT_67faf40c,0);
  FUN_67fb06d8(param_1,uStack_28,0);
  FUN_67fb072e(param_1);
  iVar2 = FUN_67fad31e(param_1,uVar1,0,DAT_67faf3f4 + -2,0);
  if ((-1 < iVar2) && (iVar2 = FUN_67fad776(param_1), -1 < iVar2)) {
    *puStack_2c = *(undefined4 *)(*param_1 + 0x10);
    FUN_67fad03a(param_1,param_2,uStack_28);
    iVar2 = FUN_67fa590c(param_1[0x19],DAT_67faf810,0x21,auStack_3c,_DAT_67faf80c);
    if (iVar2 < 0) {
      FUN_67fb277e(1,DAT_67faf814,0,1,6,iVar2,2,0x1227,&DAT_67faf408,piVar3);
    }
    else {
      if (*param_2 == '\b') {
        iVar2 = FUN_67facf4c(param_1);
      }
      else {
        iVar2 = FUN_67fad574(param_1,auStack_3c[0]);
      }
      if (-1 < iVar2) goto LAB_67faf47c;
    }
  }
  FUN_67fb277e(1,DAT_67faf814,0,2,2,iVar2,2,0x123f,&DAT_67faf408,piVar3);
LAB_67faf47c:
  FUN_67fb277e(1,DAT_67faf814,0,5,6,0,0,0,DAT_67faf818,piVar3,0x2a);
  return iVar2;
}


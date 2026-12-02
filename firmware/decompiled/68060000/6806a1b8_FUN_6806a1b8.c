// FUN_6806a1b8 @ 0x6806a1b8 (384 bytes)

uint FUN_6806a1b8(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_24;
  
  uVar5 = 0;
  bVar1 = false;
  local_24 = DAT_6806a5a8;
  if (param_1 == 0) {
    uVar5 = 10;
  }
  else {
    iVar2 = FUN_6807b996(param_1,&local_24,param_2,0,2);
    if ((iVar2 == 0) ||
       (((iVar2 = FUN_6807b996(param_1,&DAT_6806a5ac,param_2,0,1), iVar2 == 0 &&
         ((iVar2 = FUN_6807b996(param_1,&DAT_6806a5ac,param_2,1,1), iVar2 == 0 ||
          (iVar2 = FUN_6807b996(param_1,&DAT_6806a5b0,param_2,0,1), iVar2 == 0)))) ||
        (iVar2 = FUN_6807b996(param_1,&DAT_6806a5b0,param_2,0,1), iVar2 == 0)))) {
      uVar4 = 2;
      while ((((iVar2 = FUN_6807b996(param_1,&DAT_6806a5b4,param_2,uVar4,1), iVar2 != 0 &&
               (iVar2 = FUN_6807b996(param_1,&DAT_6806a5b8,param_2,uVar4,1), iVar2 != 0)) &&
              (iVar2 = FUN_6807b996(param_1,&DAT_6806a5bc,param_2,uVar4,1), iVar2 != 0)) &&
             (iVar2 = FUN_6807b996(param_1,&DAT_6806a5c0,param_2,uVar4,1), iVar2 != 0))) {
        iVar2 = FUN_6807b7d8(param_1);
        if (iVar2 == 1) {
          iVar2 = FUN_6807b7dc(param_1,param_2);
          uVar3 = (int)*(char *)(iVar2 + uVar4) - 0x30;
        }
        else {
          iVar2 = FUN_6807b7dc(param_1,param_2);
          uVar3 = (uint)(short)(*(short *)(iVar2 + uVar4 * 2) + -0x30);
        }
        if (9 < uVar3) {
          if ((param_3 == 0) ||
             ((iVar2 = FUN_6807b996(param_1,&DAT_6806a5b0,param_2,uVar4,1), iVar2 != 0 &&
              (iVar2 = FUN_6807b996(param_1,&DAT_6806a5ac,param_2,uVar4,1), iVar2 != 0)))) break;
          if ((param_3 == 1) &&
             (iVar2 = FUN_6807b996(param_1,&DAT_6806a5b0,param_2,uVar4,1), iVar2 == 0)) {
            bVar1 = true;
          }
        }
        uVar4 = (uint)(short)((short)uVar4 + 1);
        if (7 < uVar4) break;
      }
      if (((uVar4 == 8) || (bVar1)) &&
         ((iVar2 = FUN_6807b996(param_1,&DAT_6806a5bc,param_2,uVar4,1), iVar2 == 0 ||
          (((iVar2 = FUN_6807b996(param_1,&DAT_6806a5b4,param_2,uVar4,1), iVar2 != 0 &&
            (iVar2 = FUN_6807b996(param_1,&DAT_6806a5b8,param_2,uVar4,1), iVar2 != 0)) ||
           (iVar2 = FUN_6807b996(param_1,&DAT_6806a5c0,param_2,uVar4,1), iVar2 == 0)))))) {
        uVar5 = uVar4;
      }
    }
  }
  return uVar5;
}


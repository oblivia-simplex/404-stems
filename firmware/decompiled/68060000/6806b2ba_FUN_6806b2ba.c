// FUN_6806b2ba @ 0x6806b2ba (208 bytes)

undefined4 FUN_6806b2ba(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_24;
  
  uVar5 = 0;
  iVar4 = 0;
  local_24 = DAT_6806a5a8;
  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    uVar5 = 10;
  }
  else {
    iVar1 = FUN_6807b996(param_1,&local_24,1,0,2);
    if (iVar1 == 0) {
      uVar3 = 2;
      do {
        iVar1 = FUN_6807b7d8(param_1);
        if (iVar1 == 1) {
          iVar1 = FUN_6807b7dc(param_1,1);
          uVar2 = (int)*(char *)(iVar1 + uVar3) - 0x30;
        }
        else {
          iVar1 = FUN_6807b7dc(param_1,1);
          uVar2 = (uint)(short)(*(short *)(iVar1 + uVar3 * 2) + -0x30);
        }
        if (9 < uVar2) break;
        uVar3 = (uint)(short)((short)uVar3 + 1);
        iVar4 = uVar2 + iVar4 * 10;
      } while ((uVar3 < 8) || (iVar1 = FUN_6807b996(param_1,&DAT_6806a5c0,1,uVar3,1), iVar1 != 0));
      if ((uVar3 == 8) &&
         (((iVar1 = FUN_6807b996(param_1,&DAT_6806a5b4,1,8,1), iVar1 != 0 &&
           (iVar1 = FUN_6807b996(param_1,&DAT_6806a5b8,1,8,1), iVar1 != 0)) ||
          (iVar1 = FUN_6807b996(param_1,&DAT_6806a5c0,1,8,1), iVar1 == 0)))) {
        uVar5 = 1;
        *param_2 = iVar4;
      }
    }
  }
  return uVar5;
}


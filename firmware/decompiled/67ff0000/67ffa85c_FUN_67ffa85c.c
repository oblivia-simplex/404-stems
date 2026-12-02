// FUN_67ffa85c @ 0x67ffa85c (50 bytes)

undefined8 FUN_67ffa85c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_10;
  
  iStack_10 = 0;
                    /* "HW$" */
  uVar2 = *(undefined4 *)(DAT_67ffa9b4 + 4);
  iVar1 = FUN_68056966(0,param_3,param_1,param_2,uVar2,&iStack_10);
  if (iVar1 == 0) {
    if (param_3 != iStack_10) {
      return CONCAT44(uVar2,0xffffffff);
    }
    iVar1 = 0;
  }
  return CONCAT44(uVar2,iVar1);
}


// FUN_67fab140 @ 0x67fab140 (162 bytes)

undefined4 FUN_67fab140(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x6c;
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67faac9c,0,4,0xd,0,0,0,&DAT_67faac98,iVar3);
  if (*(int *)(param_2 + 0x14) == 0) {
    uVar1 = 4;
  }
  else {
    uVar1 = 0xffffffef;
    if (*(int *)(param_2 + 0x14) == 4) {
      if (*(undefined4 **)(param_2 + 0x18) != (undefined4 *)0x0) {
        uVar1 = 4;
        *(undefined4 *)(param_1 + 0x54) = **(undefined4 **)(param_2 + 0x18);
        goto LAB_67fab198;
      }
      uVar2 = 0x9e8;
    }
    else {
      uVar2 = 0x9e1;
    }
                    /* "sdd" */
    FUN_67fb277e(1,s_sdd_67faac9c,0,2,1,0xffffffef,1,uVar2,&DAT_67faac98,iVar3);
  }
LAB_67fab198:
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67faac9c,0,4,0xe,0,0,0,&DAT_67faac98,iVar3);
  return uVar1;
}


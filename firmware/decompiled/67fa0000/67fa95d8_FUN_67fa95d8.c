// FUN_67fa95d8 @ 0x67fa95d8 (202 bytes)

undefined4 FUN_67fa95d8(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar2 = param_1 + 0x6c;
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67fa9674,0,4,0x1d,0,0,0,&DAT_67fa9670,iVar2);
  if ((int)((uint)*(byte *)(param_1 + 0x98) << 0x1e) < 0) {
    uVar1 = 0x248;
    if (*(int *)(param_2 + 0x14) == 0) goto LAB_67fa9658;
    uVar1 = 0xffffffef;
    if (*(int *)(param_2 + 0x14) < 0x248) {
      uVar5 = 0xb99;
    }
    else {
      if (*(int *)(param_2 + 0x18) != 0) {
        FUN_67fb00bc(param_1);
        uVar1 = 0x248;
        goto LAB_67fa9658;
      }
      uVar5 = 0xba0;
    }
                    /* "sdd" */
    uVar3 = 1;
    uVar4 = 0xffffffef;
  }
  else {
    uVar1 = 0xffffffc6;
    uVar3 = 5;
    uVar4 = 0xffffffc6;
    uVar5 = 0xb8d;
                    /* "sdd" */
  }
  FUN_67fb277e(1,s_sdd_67fa9674,0,2,uVar3,uVar4,1,uVar5,&DAT_67fa9670,iVar2);
LAB_67fa9658:
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67fa9674,0,4,0x1e,0,0,0,&DAT_67fa9670,iVar2);
  return uVar1;
}


// FUN_67fa9468 @ 0x67fa9468 (146 bytes)

undefined4 FUN_67fa9468(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  param_1 = param_1 + 0x6c;
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67fa9674,0,4,0x21,0,0,0,&DAT_67fa9670,param_1);
  if (*(uint *)(param_2 + 0x14) == 0) {
    uVar2 = 4;
  }
  else {
    uVar2 = 0xffffffef;
    if (*(uint *)(param_2 + 0x14) < 4) {
      uVar1 = 0xc69;
    }
    else {
      if (*(undefined4 **)(param_2 + 0x18) != (undefined4 *)0x0) {
        uVar2 = 4;
        **(undefined4 **)(param_2 + 0x18) = 0x1000000;
        goto LAB_67fa94b8;
      }
      uVar1 = 0xc70;
    }
                    /* "sdd" */
    FUN_67fb277e(1,s_sdd_67fa9674,0,2,1,0xffffffef,1,uVar1,&DAT_67fa9670,param_1);
  }
LAB_67fa94b8:
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67fa9674,0,4,0x22,0,0,0,&DAT_67fa9670,param_1);
  return uVar2;
}


// FUN_67fa97cc @ 0x67fa97cc (268 bytes)

undefined4 FUN_67fa97cc(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar4 = param_1 + 0x6c;
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67fa9674,0,4,0xf,0,0,0,&DAT_67fa9670,iVar4);
  if ((int)((uint)*(byte *)(param_1 + 0x98) << 0x1e) < 0) {
    if (*(int *)(param_2 + 0x14) == 0) {
      uVar3 = 0x10;
      goto LAB_67fa988a;
    }
    uVar3 = 0xffffffef;
    if (*(int *)(param_2 + 0x14) < 0x10) {
      uVar7 = 0xa1b;
    }
    else {
      if (*(undefined1 **)(param_2 + 0x18) != (undefined1 *)0x0) {
        uVar3 = 0x10;
        **(undefined1 **)(param_2 + 0x18) = *(undefined1 *)(param_1 + 0x8c);
        uVar2 = **(uint **)(param_2 + 0x18);
        uVar1 = (*(byte *)(param_1 + 0x98) >> 2 & 1) << 8;
        **(uint **)(param_2 + 0x18) = uVar2 & 0xfffffeff | uVar1;
        **(uint **)(param_2 + 0x18) =
             uVar2 & 0xfffffcff | uVar1 | (*(byte *)(param_1 + 0x3c) & 1) << 9;
        *(undefined4 *)(*(int *)(param_2 + 0x18) + 8) = *(undefined4 *)(param_1 + 0x90);
        *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc) =
             *(undefined4 *)(param_1 + (uint)*(byte *)(param_1 + 0x89) * 0x20 + 0x334);
        goto LAB_67fa988a;
      }
      uVar7 = 0xa22;
    }
                    /* "sdd" */
    uVar5 = 1;
    uVar6 = 0xffffffef;
  }
  else {
    uVar3 = 0xffffffc6;
    uVar5 = 5;
    uVar6 = 0xffffffc6;
    uVar7 = 0xa0f;
                    /* "sdd" */
  }
  FUN_67fb277e(1,s_sdd_67fa9674,0,2,uVar5,uVar6,1,uVar7,&DAT_67fa9670,iVar4);
LAB_67fa988a:
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67fa9674,0,4,0x10,0,0,0,&DAT_67fa9670,iVar4);
  return uVar3;
}


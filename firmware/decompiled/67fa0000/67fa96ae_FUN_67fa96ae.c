// FUN_67fa96ae @ 0x67fa96ae (286 bytes)

undefined4 FUN_67fa96ae(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar2 = param_1 + 0x6c;
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67fa9674,0,4,0x19,0,0,0,&DAT_67fa9670,iVar2);
  if ((int)((uint)*(byte *)(param_1 + 0x98) << 0x1e) < 0) {
    if (*(int *)(param_1 + 0x94) == 2) {
      uVar1 = 0xfffffff7;
      goto LAB_67fa9770;
    }
    if (*(int *)(param_2 + 0x14) == 0) {
      uVar1 = 0xc;
      goto LAB_67fa9770;
    }
    uVar1 = 0xffffffef;
    if (*(int *)(param_2 + 0x14) < 0xc) {
      uVar5 = 0xb17;
    }
    else if (*(undefined1 **)(param_2 + 0x18) == (undefined1 *)0x0) {
      uVar5 = 0xb1e;
    }
    else {
      if (*(byte *)(param_1 + 0x89) != 0) {
        uVar1 = 0xc;
        **(undefined1 **)(param_2 + 0x18) =
             *(undefined1 *)(param_1 + (uint)*(byte *)(param_1 + 0x89) * 0x20 + 0x328);
        *(undefined4 *)(*(int *)(param_2 + 0x18) + 4) =
             *(undefined4 *)(param_1 + (uint)*(byte *)(param_1 + 0x89) * 0x20 + 0x32c);
        *(undefined4 *)(*(int *)(param_2 + 0x18) + 8) =
             *(undefined4 *)(param_1 + (uint)*(byte *)(param_1 + 0x89) * 0x20 + 0x330);
        goto LAB_67fa9770;
      }
      uVar5 = 0xb26;
    }
                    /* "sdd" */
    uVar3 = 1;
    uVar4 = 0xffffffef;
  }
  else {
    uVar1 = 0xffffffc6;
    uVar3 = 5;
    uVar4 = 0xffffffc6;
    uVar5 = 0xb06;
                    /* "sdd" */
  }
  FUN_67fb277e(1,s_sdd_67fa9674,0,2,uVar3,uVar4,1,uVar5,&DAT_67fa9670,iVar2);
LAB_67fa9770:
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67fa9674,0,4,0x1a,0,0,0,&DAT_67fa9670,iVar2);
  return uVar1;
}


// FUN_67fa94fa @ 0x67fa94fa (222 bytes)

undefined4 FUN_67fa94fa(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar3 = param_1 + 0x6c;
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67fa9674,0,4,0x1f,0,0,0,&DAT_67fa9670,iVar3);
  uVar1 = 1;
  if ((int)((uint)*(byte *)(param_1 + 0x98) << 0x1e) < 0) {
    if (*(int *)(param_1 + 0x94) == 2) {
      uVar2 = 0xfffffff7;
      goto LAB_67fa95b8;
    }
    if (*(uint *)(param_2 + 0x14) == 0) {
LAB_67fa95b6:
      uVar2 = 0x26;
      goto LAB_67fa95b8;
    }
    uVar2 = 0xffffffef;
    if (*(uint *)(param_2 + 0x14) < 0x26) {
      uVar6 = 0xbd8;
    }
    else if (*(int *)(param_2 + 0x18) == 0) {
      uVar6 = 0xbdf;
    }
    else {
      if (*(char *)(param_1 + 0x89) == '\0') {
        if (-1 < *(int *)(param_1 + 0xa0) << 6) {
          uVar1 = 2;
        }
        *(undefined1 *)(*(int *)(param_2 + 0x18) + 0x25) = uVar1;
        goto LAB_67fa95b6;
      }
      uVar6 = 0xbe7;
    }
    uVar4 = 1;
    uVar5 = 0xffffffef;
                    /* "sdd" */
  }
  else {
    uVar2 = 0xffffffc6;
    uVar4 = 5;
    uVar5 = 0xffffffc6;
    uVar6 = 0xbc7;
                    /* "sdd" */
  }
  FUN_67fb277e(1,s_sdd_67fa9674,0,2,uVar4,uVar5,1,uVar6,&DAT_67fa9670,iVar3);
LAB_67fa95b8:
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67fa9674,0,4,0x20,0,0,0,&DAT_67fa9670,iVar3);
  return uVar2;
}


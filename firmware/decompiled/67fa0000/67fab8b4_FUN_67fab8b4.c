// FUN_67fab8b4 @ 0x67fab8b4 (468 bytes)

int FUN_67fab8b4(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint local_1c;
  
  iVar4 = param_1 + 0x6c;
  local_1c = param_2;
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67faac9c,0,3,5,0,0,0,&DAT_67faac98,iVar4,param_1);
                    /* "Detect Insert." */
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67faac9c,1,6,0,0,0,0,&DAT_67faac98,s_Detect_Insert__67fabc38);
  FUN_67face0c(param_1);
  iVar1 = FUN_67facee0(param_1,param_1 + 0xe4);
  uVar2 = DAT_67fabc48;
  if (-1 < iVar1) {
    uVar3 = *(int *)(param_1 + 0x4c) + *(int *)(param_1 + 0x50);
    if (uVar3 != 0) {
      if (uVar3 / DAT_67fabc48 != 0) {
        FUN_67fa877c();
      }
      if (uVar3 != uVar2 * (uVar3 / uVar2)) {
        FUN_67fb23d4();
      }
    }
    *(undefined4 *)(param_1 + 0x314) = *(undefined4 *)(param_1 + 0xe8);
    *(undefined4 *)(param_1 + 0x318) = *(undefined4 *)(param_1 + 0xec);
    *(undefined4 *)(param_1 + 0x31c) = *(undefined4 *)(param_1 + 0xf0);
    *(undefined4 *)(param_1 + 800) = *(undefined4 *)(param_1 + 0xf4);
    FUN_67fab634(param_1);
    iVar5 = 0;
    do {
      iVar1 = FUN_67faa2e2(param_1);
      iVar5 = iVar5 + 1;
      if (4 < iVar5) {
        if (iVar1 < 0) goto LAB_67faba20;
        break;
      }
    } while (iVar1 < 0);
    if ((*(int *)(param_1 + 0x94) == 0) && (3 < (*(ushort *)(param_1 + 0xf8) & 0x3fff) >> 10)) {
      FUN_67fb3d3e(param_1 + 0x334,param_1 + 0x1e8,4);
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_67fac540(param_1,param_1 + 0xf8);
      if (iVar1 < 0) goto LAB_67faba20;
    }
    if (*(int *)(param_1 + 0x94) == 0) {
      thunk_EXT_FUN_8019d2b0(*(undefined4 *)(param_1 + 0x334));
    }
    *(undefined1 *)(param_1 + 0x328) = 0;
    *(undefined4 *)(param_1 + 0x32c) = 0;
    *(undefined4 *)(param_1 + 0x338) = 0;
    *(undefined4 *)(param_1 + 0x33c) = 0;
    *(undefined4 *)(param_1 + 0x340) = 0;
    *(uint *)(param_1 + 0x344) = *(uint *)(param_1 + 0x344) & 0xfffffffc;
    *(int *)(param_1 + 0x330) = *(int *)(param_1 + 0x334) + -1;
    if (-1 < iVar1) {
      if (*(int *)(param_1 + 0xa0) << 6 < 0) {
LAB_67faba12:
        uVar2 = *(uint *)(param_1 + 0x98) | 0x80;
      }
      else {
        iVar1 = FUN_67faabd6(param_1);
        if ((iVar1 < 0) || (iVar1 = FUN_67faa6bc(param_1), iVar1 < 0)) goto LAB_67faba20;
        if (*(int *)(param_1 + 0xa0) << 6 < 0) goto LAB_67faba12;
        uVar2 = *(uint *)(param_1 + 0x98) & 0xffffff7f;
      }
      *(uint *)(param_1 + 0x98) = uVar2;
      goto LAB_67fab3fa;
    }
  }
LAB_67faba20:
  FUN_67fad2be(param_1,&local_1c);
  local_1c = local_1c | 4;
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67faac9c,0,2,3,iVar1,1,0x46f,&DAT_67faac98,iVar4);
LAB_67fab3fa:
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67faac9c,0,3,6,0,0,0,&DAT_67faac98,iVar4);
  FUN_67fab746(param_1,local_1c);
  return iVar1;
}


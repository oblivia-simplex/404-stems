// FUN_680f2930 @ 0x680f2930 (234 bytes)

/* WARNING: Removing unreachable block (ram,0x680a6e32) */
/* WARNING: Removing unreachable block (ram,0x680a6df4) */
/* WARNING: Removing unreachable block (ram,0x680a6e38) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680f2930(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iStack_40;
  int iStack_3c;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_34;
  
  iVar2 = FUN_6809ef98(0x82e01144,0x36,0);
  if (iVar2 == 0) {
    FUN_680fa488(param_1);
    FUN_68085488(param_1,3);
    FUN_68094880(param_1,0x15);
    _DAT_802496f0 = 0xffff;
    FUN_680a2b80(0x82e01144,0x1a,0xffffffff,0);
    _DAT_80592364 = FUN_680a8190(&DAT_82dffc88,0x46,0);
    FUN_680a2b80(0x82e01144,0x36,1,0);
    _DAT_80245a44 = 0xffffffff;
    _DAT_80245a48 = 0xffffffff;
    uVar3 = FUN_68087d80(param_1,1);
                    /* "Select PAD" */
    FUN_68099ab0(s_Select_PAD_for_RECORDING_80240457,uVar3);
    FUN_680a2b80(0x82e01144,0x59,0,0);
  }
  FUN_680a2b80(0x82e01144,0x34,1,0);
  iVar2 = sys_get(&DAT_80591adc,9,0);
  _DAT_80592364 = iVar2;
  (**(code **)(_DAT_82dffc88 + 0x1c))(&DAT_82dffc88,0x46,&iStack_3c,&iStack_40,0);
  if ((iStack_3c <= iVar2) && (iVar2 <= iStack_40)) {
    FUN_67fdbce8(0x17,(int)(short)iVar2,0);
    uStack_38 = 2;
    uStack_36 = (**(code **)(_DAT_82dffc88 + 100))(&DAT_82dffc88);
    uStack_34 = 0x46;
    iVar2 = FUN_680a6c30(0x82dffc8c);
    if (0 < iVar2) {
      iVar4 = 0;
      do {
        puVar1 = (undefined4 *)FUN_680a6bf8(0x82dffc8c,(int)(short)iVar4);
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(puVar1,&uStack_38);
        }
        iVar4 = iVar4 + 1;
      } while (iVar2 != iVar4);
    }
  }
  return;
}


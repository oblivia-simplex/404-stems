// FUN_6804dc68 @ 0x6804dc68 (146 bytes)

/* WARNING: Removing unreachable block (ram,0x680a6e32) */
/* WARNING: Removing unreachable block (ram,0x680a6df4) */
/* WARNING: Removing unreachable block (ram,0x680a6e38) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6804dc68(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iStack_40;
  int iStack_3c;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_34;
  
  uVar1 = FUN_6809ef98(0x82e01144,0x25,0);
  *(undefined4 *)(param_1 + 0x1af0) = uVar1;
  iVar2 = FUN_6809ef98(0x82e01144,0x58,0);
  if (iVar2 != 1) {
    FUN_680a2b80(0x82e01144,0x25,1,0);
  }
  uVar1 = FUN_6809ef98(0x82e01144,0x3a,0);
  *(undefined4 *)(param_1 + 0x1af4) = uVar1;
  FUN_680a2b80(0x82e01144,0x34,1,0);
  iVar2 = sys_get(&DAT_80591adc,9,0);
  *(int *)(param_1 + 0x1b04) = iVar2;
  if (iVar2 == 2) {
    return;
  }
  (**(code **)(_DAT_82dffc88 + 0x1c))(&DAT_82dffc88,0x46,&iStack_3c,&iStack_40,0);
  if ((iStack_3c < 4) && (2 < iStack_40)) {
    FUN_67fdbce8(0x17,3,0);
    uStack_38 = 2;
    uStack_36 = (**(code **)(_DAT_82dffc88 + 100))(&DAT_82dffc88);
    uStack_34 = 0x46;
    iVar2 = FUN_680a6c30(0x82dffc8c);
    if (0 < iVar2) {
      iVar4 = 0;
      do {
        puVar3 = (undefined4 *)FUN_680a6bf8(0x82dffc8c,(int)(short)iVar4);
        if (puVar3 != (undefined4 *)0x0) {
          (**(code **)*puVar3)(puVar3,&uStack_38);
        }
        iVar4 = iVar4 + 1;
      } while (iVar2 != iVar4);
    }
  }
  return;
}


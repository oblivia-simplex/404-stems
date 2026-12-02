// FUN_681399d8 @ 0x681399d8 (158 bytes)

void FUN_681399d8(int param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  byte *pbVar5;
  int iVar6;
  uint uStack_28;
  uint uStack_24;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined4 uStack_1c;
  
  if ((param_2 != 0x13) && (piVar4 = *(int **)(param_1 + 0x1a74), piVar4 != (int *)0x0)) {
    if (9 < param_2) {
      return;
    }
    thunk_EXT_FUN_0000e668(0x80241705,param_2 + 1);
    iVar3 = (param_2 + 1) % 10;
    if (piVar4[0xb4] != -1) {
      iVar3 = iVar3 + piVar4[0xb4] * 10;
    }
    if (piVar4[0xb7] <= iVar3) {
      iVar3 = piVar4[0xb7];
    }
    piVar4[0xb4] = iVar3;
    piVar4[0xb5] = piVar4[0xb5] + 1;
                    /* WARNING: Could not recover jumptable at 0x6813d32e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar4 + 0x60))(piVar4);
    return;
  }
  if (param_2 != 0x13) {
    return;
  }
  pbVar5 = (byte *)(param_1 + 0x1a63);
  iVar3 = prm_get(&DAT_82e009d0,0x6a,(int)*(short *)(param_1 + 0x1a8c));
  if (iVar3 == 0) {
    FUN_68087220();
    FUN_68093690(*(undefined4 *)(param_1 + 0x1a8c),param_3,1);
  }
  else {
    bVar1 = *pbVar5;
    FUN_68087220();
    if (bVar1 == 0) {
      FUN_68093690(*(undefined4 *)(param_1 + 0x1a8c),param_3,1);
      iVar3 = FUN_6809f9e0(0x11);
      if (iVar3 != 0) {
        *pbVar5 = 1;
      }
    }
    else {
      FUN_68093690(*(undefined4 *)(param_1 + 0x1a8c),0,1);
      iVar3 = FUN_6809f9e0(0x11);
      if (iVar3 == 0) {
        *pbVar5 = 0;
      }
    }
  }
  bVar1 = *pbVar5;
  (**(code **)(iRam82e01144 + 0x1c))(0x82e01144,0x18,&uStack_24,&uStack_28,0);
  uRam82e015e4 = (uint)bVar1;
  if ((int)uStack_28 < (int)(uint)bVar1) {
    uRam82e015e4 = uStack_28;
  }
  if ((int)uRam82e015e4 < (int)uStack_24) {
    uRam82e015e4 = uStack_24;
  }
  uStack_20 = 2;
  uStack_1e = (**(code **)(iRam82e01144 + 100))(0x82e01144);
  uStack_1c = 0x18;
  iVar3 = FUN_680a6c30(0x82e01148);
  if (0 < iVar3) {
    iVar6 = 0;
    do {
      puVar2 = (undefined4 *)FUN_680a6bf8(0x82e01148,(int)(short)iVar6);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(puVar2,&uStack_20);
      }
      iVar6 = iVar6 + 1;
    } while (iVar3 != iVar6);
  }
  return;
}


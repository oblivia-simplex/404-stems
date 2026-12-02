// FUN_680f6878 @ 0x680f6878 (516 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680f6878(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  char cVar11;
  undefined1 auStack_38 [3];
  undefined1 uStack_35;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined1 uStack_27;
  
  FUN_680a01c8(auStack_38);
  uStack_2c = 0;
  uStack_35 = 5;
  puVar3 = (undefined1 *)thunk_FUN_6809e5d4(0x20);
  *puVar3 = (char)param_2;
  puVar3[1] = (char)((uint)param_2 >> 8);
  puVar3[3] = (char)((uint)param_3 >> 8);
  puVar3[5] = (char)((uint)param_4 >> 8);
  puVar3[2] = (char)param_3;
  puVar3[4] = (char)param_4;
  uVar1 = FUN_680867a0(0x82e2cd08);
  puVar3[6] = uVar1;
  uVar4 = prm_get(&DAT_82e009d0,0x98,0xffffffff);
  *(undefined4 *)(puVar3 + 7) = uVar4;
  iVar5 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  uVar6 = FUN_6809be40();
  if (uVar6 == 0x11) {
    cVar11 = (_DAT_82dfd318 == 0xd) << 2;
    if (0 < iVar5) {
      cVar11 = '\x04';
    }
  }
  else if ((uVar6 & 0xffff) == 1) {
    cVar2 = (_DAT_82dfd318 == 0xd) << 2;
    if (iVar5 == 1) {
      cVar2 = '\x04';
    }
    cVar11 = cVar2;
    if (DAT_82e0d71c != '\0') {
      cVar11 = '\x04';
    }
    if (cRam82e0d71d == '\0') {
      cVar11 = cVar2;
    }
    iVar5 = FUN_6808a8b0(0x82e0e980);
    if (iVar5 != 0) {
      cVar11 = '\x05';
    }
  }
  else {
    cVar11 = '\x04';
  }
  iVar5 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
  iVar7 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
  iVar8 = prm_get(&DAT_82e009d0,0xdd,0xffffffff);
  iVar9 = FUN_6809ef98(0x82e01144,0x84,0);
  if (iVar5 != 0) {
    cVar11 = '\x01';
  }
  if (iVar7 != 0) {
    cVar11 = '\x02';
  }
  if (iVar8 != 0) {
    cVar11 = '\x03';
  }
  if (iVar9 != 0) {
    cVar11 = '\x05';
  }
  puVar3[0xb] = cVar11;
  uVar1 = sys_get(&DAT_80591adc,0x1b,0);
  puVar3[0xc] = uVar1;
  uVar1 = sys_get(&DAT_80591adc,0x1a,0);
  puVar3[0xd] = uVar1;
  uVar1 = sys_get(&DAT_80591adc,0x146,0);
  puVar3[0xe] = uVar1;
  uVar1 = sys_get(&DAT_80591adc,0x148,0);
  puVar3[0xf] = uVar1;
  uVar1 = sys_get(&DAT_80591adc,0x147,0);
  puVar3[0x10] = uVar1;
  puVar3[0x11] = 0x33;
  puVar10 = (undefined1 *)thunk_FUN_6809e5d4(0x13);
  *puVar10 = 0x7e;
  thunk_EXT_FUN_0000f64e(puVar10 + 1,puVar3,0x12);
  FUN_680a0140(auStack_38,puVar10,0x13,0);
  thunk_FUN_680a8768(puVar10);
  FUN_680a00e8(&uStack_28,auStack_38);
  uStack_27 = 0xe0;
  FUN_680a0100(0x80d4c5b0,&uStack_28);
  FUN_680a86f0(&uStack_28);
  thunk_FUN_680a8768(puVar3);
  FUN_680a86f0(auStack_38);
  return;
}


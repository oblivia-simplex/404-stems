// FUN_680eaab0 @ 0x680eaab0 (922 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_680eaab0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined1 auStack_244 [4];
  char local_240 [4];
  int local_23c [2];
  undefined1 local_234;
  undefined1 local_233;
  undefined1 local_232;
  undefined1 local_231;
  undefined4 local_230;
  undefined1 local_22c;
  undefined1 local_22b;
  undefined1 local_22a;
  undefined1 local_229;
  undefined4 local_228;
  int local_224 [2];
  undefined2 local_21c;
  undefined1 local_21a;
  char local_219;
  undefined4 local_218;
  undefined1 local_214;
  undefined1 local_213;
  undefined1 local_212;
  undefined1 local_211;
  undefined1 local_210;
  char local_20f;
  undefined2 local_20e;
  
  *(char *)(param_1 + 0xb78) = (char)param_4;
  if (param_4 == 1) {
    uVar9 = *(undefined4 *)(param_1 + 0x50);
  }
  else if (param_4 == 0) {
    uVar9 = *(undefined4 *)(param_1 + 0x54);
  }
  else {
    uVar9 = 0;
  }
  thunk_EXT_FUN_0000f4a8(param_1 + 0x761,param_3);
  iVar7 = param_1 + 0x962;
  thunk_EXT_FUN_0000f4a8(iVar7,param_2);
  puVar2 = (ushort *)FUN_6809e5d4(0x28);
  *(undefined1 *)(puVar2 + 0x12) = 0;
  iVar3 = FUN_6809e5d4(0xc);
  *(undefined1 *)(iVar3 + 4) = 0;
  *(undefined4 *)(iVar3 + 8) = 0;
  *(int *)(puVar2 + 0xe) = iVar3;
  iVar3 = FUN_68152b98(iVar3,param_1 + 0x761,0x8023ef86);
  if (iVar3 == 0) {
    *(undefined1 *)(puVar2 + 0x12) = 1;
  }
  iVar3 = FUN_6813f860(puVar2,local_23c,local_240,auStack_244);
  if (iVar3 == 0) {
    FUN_680842a8(*(undefined4 *)(puVar2 + 0xe));
    if (*(int *)(puVar2 + 0xe) != 0) {
      thunk_FUN_680a8768();
    }
  }
  else {
    FUN_68080590(param_1,0,(int)local_240[0],0x10,local_23c[0],0);
    if (0x2c308 < local_23c[0] - 12000U) {
      return 0xffffff83;
    }
    uVar8 = (uint)*puVar2 * *(int *)(puVar2 + 8) * *(int *)(puVar2 + 2) * 2 & 0x1ffffffe;
    uVar10 = FUN_68088888(iVar7,0);
    if ((int)uVar10 < (int)(uVar8 >> 10)) {
      FUN_680842a8(*(undefined4 *)(puVar2 + 0xe));
      if (*(int *)(puVar2 + 0xe) != 0) {
        thunk_FUN_680a8768();
      }
      thunk_FUN_680a8768(puVar2);
      return 0xffffff80;
    }
    if (0xaff6fff < uVar8) {
      FUN_680842a8(*(undefined4 *)(puVar2 + 0xe));
      if (*(int *)(puVar2 + 0xe) != 0) {
        thunk_FUN_680a8768();
      }
      thunk_FUN_680a8768(puVar2);
      return 0xffffff88;
    }
    FUN_68089840(&DAT_82e46610,(int)((ulonglong)uVar10 >> 0x20),uVar8,0);
    uVar1 = *puVar2;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(ushort *)(param_1 + 0x48) = uVar1;
    if (param_4 == 0) {
      iVar3 = FUN_680eaf08(param_1);
      if (iVar3 == 0) {
        FUN_680842a8(*(undefined4 *)(puVar2 + 0xe));
        if (*(int *)(puVar2 + 0xe) != 0) {
          thunk_FUN_680a8768();
        }
        goto LAB_680eab7a;
      }
    }
    else {
      *(uint *)(param_1 + 0x4c) = (uint)uVar1;
      iVar3 = FUN_68152b98(*(undefined4 *)(param_1 + 0x50),iVar7,0x8023c5ce);
      if (iVar3 == 0) {
        FUN_680842a8(*(undefined4 *)(puVar2 + 0xe));
        if (*(int *)(puVar2 + 0xe) != 0) {
          thunk_FUN_680a8768();
        }
        goto LAB_680eab7a;
      }
      FUN_680eae58(param_1,local_224);
      FUN_68056300(*(undefined4 *)(param_1 + 0x50),local_224,0x200);
    }
    _DAT_805916e8 = FUN_680a8728(0x12c00);
    iVar3 = FUN_68022068(param_5);
    if (iVar3 != 0) {
      FUN_68080608(param_1,0,_DAT_805916e8,1);
      if (0 < _DAT_805916ec) {
        iVar3 = _DAT_805916ec * 2;
        if (*(char *)(param_1 + 0xb78) == '\x01') {
          uVar4 = *(undefined4 *)(param_1 + 0x50);
        }
        else if (*(char *)(param_1 + 0xb78) == '\0') {
          uVar4 = *(undefined4 *)(param_1 + 0x54);
        }
        else {
          uVar4 = 0;
        }
        iVar7 = FUN_68056300(uVar4,_DAT_805916e8,iVar3);
        if (iVar7 != iVar3) {
          FUN_680a8768(_DAT_805916e8);
          _DAT_805916ec = 0;
          FUN_680842a8(*(undefined4 *)(puVar2 + 0xe));
          if (*(int *)(puVar2 + 0xe) != 0) {
            thunk_FUN_680a8768();
          }
          goto LAB_680eab7a;
        }
        *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + iVar3;
      }
      FUN_680a8768(_DAT_805916e8);
      _DAT_805916ec = 0;
      FUN_68092bf8(uVar9,0,0);
      if (param_4 == 0) {
        iVar3 = *(int *)(param_1 + 0x44);
        local_230 = 0x46464952;
        iVar7 = iVar3 + 0x24;
        local_228 = 0x45564157;
        local_22c = (undefined1)((uint)iVar7 >> 0x18);
        local_22a = (undefined1)((uint)iVar7 >> 8);
        local_224[0] = 0x20746d66;
        local_224[1] = 0x10000000;
        local_21c = 0x100;
        uVar1 = *(ushort *)(param_1 + 0x48);
        local_229 = (undefined1)iVar7;
        local_22b = (undefined1)((uint)iVar7 >> 0x10);
        local_218 = 0x80bb0000;
        iVar7 = (uint)uVar1 * 96000;
        local_20e = 0x1000;
        local_214 = (undefined1)((uint)iVar7 >> 0x18);
        local_211 = 0;
        local_219 = (char)uVar1;
        local_212 = (undefined1)((uint)iVar7 >> 8);
        local_21a = (undefined1)(uVar1 >> 8);
        local_20f = local_219 << 1;
        local_210 = (undefined1)(uVar1 >> 7);
        local_231 = (undefined1)iVar3;
        local_23c[1] = 0x61746164;
        local_234 = (undefined1)((uint)iVar3 >> 0x18);
        local_232 = (undefined1)((uint)iVar3 >> 8);
        local_233 = (undefined1)((uint)iVar3 >> 0x10);
        local_213 = (undefined1)((uint)iVar7 >> 0x10);
        FUN_68056300(*(undefined4 *)(param_1 + 0x54),&local_230,0xc);
        FUN_68056300(*(undefined4 *)(param_1 + 0x54),local_224,0x18);
        uVar4 = *(undefined4 *)(param_1 + 0x54);
        piVar5 = local_23c + 1;
        uVar6 = 8;
      }
      else {
        piVar5 = local_224;
        FUN_680eae58(param_1,piVar5);
        uVar4 = *(undefined4 *)(param_1 + 0x50);
        uVar6 = 0x200;
      }
      FUN_68056300(uVar4,piVar5,uVar6);
      FUN_680842a8(uVar9);
      FUN_680842a8(*(undefined4 *)(puVar2 + 0xe));
      if (*(int *)(puVar2 + 0xe) != 0) {
        thunk_FUN_680a8768();
      }
      thunk_FUN_680a8768(puVar2);
      return *(undefined4 *)(param_1 + 0x44);
    }
    FUN_680a8768(_DAT_805916e8);
    _DAT_805916ec = 0;
    FUN_680842a8(*(undefined4 *)(puVar2 + 0xe));
    if (*(int *)(puVar2 + 0xe) != 0) {
      thunk_FUN_680a8768();
    }
  }
LAB_680eab7a:
  thunk_FUN_680a8768(puVar2);
  return 0;
}


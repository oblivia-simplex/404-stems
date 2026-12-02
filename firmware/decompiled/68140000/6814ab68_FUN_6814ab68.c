// FUN_6814ab68 @ 0x6814ab68 (334 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_6814ab68(int param_1,uint param_2,int param_3)

{
  undefined1 *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar4;
  undefined4 unaff_r6;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 unaff_lr;
  bool bVar8;
  
  if (param_3 == 0) {
    if (_DAT_802e5ffc != param_2) {
      uVar4 = _DAT_802e6000;
      if (_DAT_802e6000 != param_2) {
        uVar4 = _DAT_802e6004;
      }
      if ((_DAT_802e6000 != param_2 && uVar4 != param_2) && (_DAT_802e6008 != param_2)) {
        return _DAT_802e6008;
      }
    }
    param_3 = 0;
  }
  else {
    if (1 < param_3 - 7U) {
      if (_DAT_802e5ffc == param_2) {
        uVar3 = 0;
      }
      else if (_DAT_802e6000 == param_2) {
        uVar3 = 1;
      }
      else if (_DAT_802e6004 == param_2) {
        uVar3 = 2;
      }
      else {
        if (_DAT_802e6008 != param_2) {
          puVar5 = (uint *)&DAT_802e5ffc;
          if (_DAT_802e5ffc == 0xffffffff) {
            uVar3 = 0;
          }
          else if (_DAT_802e6000 == 0xffffffff) {
            puVar5 = (uint *)&DAT_802e6000;
            uVar3 = 1;
          }
          else if (_DAT_802e6004 == 0xffffffff) {
            puVar5 = (uint *)&DAT_802e6004;
            uVar3 = 2;
          }
          else {
            if (_DAT_802e6008 + 1 != 0) {
              return _DAT_802e6008 + 1;
            }
            puVar5 = (uint *)&DAT_802e6008;
            uVar3 = 3;
          }
          *puVar5 = param_2;
          uVar4 = FUN_68052e48(0x80d4e630,param_2,param_3,uVar3);
          if (uVar4 != 0) {
            return uVar4;
          }
          uVar4 = *puVar5;
          puVar2 = (uint *)(param_1 + 4);
          if ((((*puVar2 == uVar4) || (puVar2 = (uint *)(param_1 + 8), *puVar2 == uVar4)) ||
              (puVar2 = (uint *)(param_1 + 0xc), *puVar2 == uVar4)) ||
             (puVar2 = (uint *)(param_1 + 0x10), *puVar2 == uVar4)) {
            *puVar2 = 0xffffffff;
          }
          *puVar5 = 0xffffffff;
          return 0xffffffff;
        }
        uVar3 = 3;
      }
      goto code_r0x68052e48;
    }
    if (_DAT_802e5ffc != param_2) {
      uVar4 = _DAT_802e6000;
      if (_DAT_802e6000 != param_2) {
        uVar4 = _DAT_802e6004;
      }
      if ((_DAT_802e6000 != param_2 && uVar4 != param_2) && (_DAT_802e6008 != param_2)) {
        return _DAT_802e6008;
      }
    }
  }
  uVar3 = 0;
code_r0x68052e48:
  uVar4 = 1;
  uVar6 = 7;
  iVar7 = 0;
  while( true ) {
    if (*(int *)(&DAT_202ae1a0 + iVar7) == 0) {
      puVar1 = &DAT_202ae1a0 + iVar7;
      if (param_2 == 0xffffffff) goto LAB_68052f7a;
    }
    else {
      puVar1 = &DAT_202ae1a0 + iVar7;
      if (*(uint *)(*(int *)(&DAT_202ae1a0 + iVar7) + 0x14274) == param_2) goto LAB_68052f7a;
    }
    if (*(int *)(&DAT_202ae1f8 + iVar7) == 0) break;
    if (*(uint *)(*(int *)(&DAT_202ae1f8 + iVar7) + 0x14274) == param_2) goto LAB_68052f4c;
LAB_68052e98:
    if (*(int *)(&DAT_202ae250 + iVar7) == 0) {
      if (param_2 == 0xffffffff) goto LAB_68052f50;
    }
    else if (*(uint *)(*(int *)(&DAT_202ae250 + iVar7) + 0x14274) == param_2) {
LAB_68052f50:
      puVar1 = &DAT_202ae250 + iVar7;
      goto LAB_68052f78;
    }
    if (*(int *)(&DAT_202ae2a8 + iVar7) == 0) {
      if (param_2 == 0xffffffff) goto LAB_68052f54;
    }
    else if (*(uint *)(*(int *)(&DAT_202ae2a8 + iVar7) + 0x14274) == param_2) {
LAB_68052f54:
      puVar1 = &DAT_202ae2a8 + iVar7;
      goto LAB_68052f78;
    }
    if (*(int *)(&DAT_202ae300 + iVar7) == 0) {
      if (param_2 == 0xffffffff) goto LAB_68052f5c;
    }
    else if (*(uint *)(*(int *)(&DAT_202ae300 + iVar7) + 0x14274) == param_2) {
LAB_68052f5c:
      puVar1 = &DAT_202ae300 + iVar7;
      goto LAB_68052f78;
    }
    if (*(int *)(&DAT_202ae358 + iVar7) == 0) {
      if (param_2 == 0xffffffff) goto LAB_68052f64;
    }
    else if (*(uint *)(*(int *)(&DAT_202ae358 + iVar7) + 0x14274) == param_2) {
LAB_68052f64:
      puVar1 = &DAT_202ae358 + iVar7;
      goto LAB_68052f78;
    }
    if (*(int *)(&DAT_202ae3b0 + iVar7) == 0) {
      if (param_2 == 0xffffffff) goto LAB_68052f6c;
    }
    else if (*(uint *)(*(int *)(&DAT_202ae3b0 + iVar7) + 0x14274) == param_2) {
LAB_68052f6c:
      puVar1 = &DAT_202ae3b0 + iVar7;
      goto LAB_68052f78;
    }
    if (*(int *)(&DAT_202ae408 + iVar7) == 0) {
      if (param_2 == 0xffffffff) goto LAB_68052f74;
    }
    else if (*(uint *)(*(int *)(&DAT_202ae408 + iVar7) + 0x14274) == param_2) {
LAB_68052f74:
      puVar1 = &DAT_202ae408 + iVar7;
      goto LAB_68052f78;
    }
    iVar7 = iVar7 + 0x2c0;
    bVar8 = uVar6 < 0x1f;
    uVar6 = uVar6 + 8;
    uVar4 = (uint)bVar8;
    if (iVar7 == 0xb00) {
      return 0;
    }
  }
  if (param_2 != 0xffffffff) goto LAB_68052e98;
LAB_68052f4c:
  puVar1 = &DAT_202ae1f8 + iVar7;
LAB_68052f78:
  uVar4 = 1;
LAB_68052f7a:
  uVar6 = FUN_680af450(puVar1,param_2,param_3,uVar3,unaff_r4,unaff_r5,unaff_r6,unaff_lr);
  return uVar6 & uVar4;
}


// FUN_68093940 @ 0x68093940 (648 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68093940(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18 [2];
  char cStack_16;
  char cStack_15;
  undefined1 local_14;
  
  switch(param_2) {
  case 0:
    puVar5 = (undefined4 *)&DAT_80245b9c;
    break;
  case 1:
    uVar6 = 0x80245bad;
    goto LAB_68093ab8;
  case 2:
    thunk_EXT_FUN_0000f64e(&local_24,0x80245bbe,0x11);
    uVar4 = (uint)*(byte *)(param_1 + 0xd75);
    if (0x3e < uVar4) {
      iVar7 = *(int *)(param_1 + 0xd80);
      if (iVar7 == 2) {
        uVar4 = (0x7f - uVar4) * 0x4f6;
        uVar4 = thunk_EXT_FUN_00016460((int)(uVar4 + (uVar4 >> 0x1a)) >> 6);
      }
      else if (iVar7 == 1) {
        uVar4 = (0x7f - uVar4) * 0x4f6;
        uVar4 = thunk_EXT_FUN_00016488((int)(uVar4 + (uVar4 >> 0x1a)) >> 6);
      }
      else {
        if (iVar7 == 0) {
          sVar3 = (ushort)*(byte *)(param_1 + 0xd75) * 100 + -0x189c;
          uVar4 = 100 - ((int)(short)(sVar3 + (ushort)((uint)((int)sVar3 << 1) >> 0x1a)) >> 6);
          goto LAB_68093b8a;
        }
        uVar4 = (0x7f - uVar4) * 0x4f6;
        uVar4 = (int)(uVar4 + (uVar4 >> 0x1a)) >> 6;
LAB_68093b74:
        uVar4 = thunk_EXT_FUN_000164b0(uVar4);
      }
      goto LAB_68093b78;
    }
LAB_680939da:
    uVar4 = 100;
    goto LAB_68093b8a;
  case 3:
    thunk_EXT_FUN_0000f64e(&local_24,0x80245bcf,0x11);
    uVar4 = (uint)*(byte *)(param_1 + 0xd75);
    if (0x3b < uVar4) goto LAB_680939da;
    iVar7 = *(int *)(param_1 + 0xd80);
    if (iVar7 == 2) {
      uVar4 = thunk_EXT_FUN_00016460((uVar4 * 0x4f6) / 0x44);
LAB_68093b78:
      iVar7 = (int)((longlong)(int)uVar4 * -0x7efdfbf7 + ((ulonglong)uVar4 << 0x20) >> 0x20);
      uVar4 = (iVar7 >> 6) - (iVar7 >> 0x1f);
    }
    else {
      if (iVar7 == 1) {
        uVar4 = thunk_EXT_FUN_00016488((uVar4 * 0x4f6) / 0x44);
        goto LAB_68093b78;
      }
      if (iVar7 != 0) {
        uVar4 = (uVar4 * 0x4f6) / 0x44;
        goto LAB_68093b74;
      }
      uVar4 = (uVar4 * 100) / 0x3b;
    }
LAB_68093b8a:
    uVar4 = (int)(param_3 * 2 * uVar4) / 100;
    uVar8 = uVar4 & 0xff;
    bVar2 = (byte)uVar4;
    cVar1 = local_1c._1_1_ + local_1c._2_1_ + local_1c._3_1_ + local_18[0];
    local_18 = (undefined1  [2])CONCAT11((char)(uVar8 >> 4),local_18[0]);
    _local_18 = CONCAT12(bVar2,local_18) & 0xfffff;
    bVar2 = (bVar2 & 0xf) + cVar1 + (char)(uVar8 >> 4);
LAB_68093bca:
    _local_18 = CONCAT13(-0x80 - (bVar2 & 0x7f),_local_18);
    goto LAB_68093bd8;
  case 4:
    if (param_3 == 0) {
      uVar6 = 0x80245bf1;
      goto LAB_68093ab8;
    }
    if (param_3 == 1) {
      local_24 = _DAT_80245be0;
      local_20 = _DAT_80245be4;
      local_1c = _DAT_80245be8;
      _local_18 = _DAT_80245bec;
      local_14 = DAT_80245bf0;
    }
    goto LAB_68093bd8;
  case 5:
    if (param_3 != 0) {
      if (param_3 != 1) goto LAB_68093bd8;
      uVar6 = 0x80245c02;
      goto LAB_68093ab8;
    }
    puVar5 = (undefined4 *)&DAT_80245c14;
    break;
  case 6:
    thunk_EXT_FUN_0000f64e(&local_24,0x80245c25,0x11);
    cVar1 = ((byte)param_3 & 7) * '\x02';
    bVar2 = (byte)((uint)(param_3 << 0x19) >> 0x18);
    local_18 = (undefined1  [2])CONCAT11(bVar2 >> 4,local_18[0]);
    _local_18 = CONCAT12(cVar1,local_18);
    bVar2 = local_1c._1_1_ + local_1c._2_1_ + local_1c._3_1_ + local_18[0] + (bVar2 >> 4) + cVar1;
    goto LAB_68093bca;
  case 7:
    uVar6 = 0x80245c36;
LAB_68093ab8:
    thunk_EXT_FUN_0000f64e(&local_24,uVar6,0x11);
    goto LAB_68093bd8;
  default:
    goto switchD_6809394e_default;
  }
  local_24 = *puVar5;
  local_20 = puVar5[1];
  local_1c = puVar5[2];
  _local_18 = puVar5[3];
  local_14 = *(undefined1 *)(puVar5 + 4);
LAB_68093bd8:
  FUN_68092e60(&local_24,0x11,0);
switchD_6809394e_default:
  return;
}


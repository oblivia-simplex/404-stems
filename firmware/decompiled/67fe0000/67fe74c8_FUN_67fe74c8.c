// FUN_67fe74c8 @ 0x67fe74c8 (148 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_67fe74c8(undefined1 *param_1,byte *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  uVar5 = (uint)*param_2;
  puVar4 = param_1;
  if (uVar5 != 0) {
    puVar2 = param_1;
    do {
      puVar6 = (undefined4 *)&DAT_801d9064;
      switch(uVar5) {
      case 0x22:
        puVar6 = (undefined4 *)&DAT_801d9088;
        break;
      default:
        puVar4 = puVar2;
        puVar1 = puVar2;
        switch(*(undefined1 *)(_DAT_802457d4 + uVar5)) {
        case 4:
          puVar1 = puVar2 + 1;
          *puVar2 = (char)uVar5;
          param_2 = param_2 + 1;
          uVar5 = (uint)*param_2;
        case 3:
          puVar4 = puVar1 + 1;
          *puVar1 = (char)uVar5;
          param_2 = param_2 + 1;
          uVar5 = (uint)*param_2;
        case 2:
          puVar2 = puVar4 + 1;
          *puVar4 = (char)uVar5;
          param_2 = param_2 + 1;
          uVar5 = (uint)*param_2;
        case 1:
          puVar4 = puVar2 + 1;
          *puVar2 = (char)uVar5;
          goto LAB_67fe7572;
        }
        goto switchD_67fe752c_default;
      case 0x26:
        break;
      case 0x27:
        puVar6 = (undefined4 *)&DAT_801d9094;
        break;
      case 0x3c:
        puVar6 = (undefined4 *)&DAT_801d9070;
        break;
      case 0x3e:
        puVar6 = (undefined4 *)&DAT_801d907c;
      }
      iVar3 = thunk_EXT_FUN_0000f4a8(puVar2,*puVar6);
      puVar4 = (undefined1 *)(iVar3 + puVar6[1]);
LAB_67fe7572:
      param_2 = param_2 + 1;
switchD_67fe752c_default:
      uVar5 = (uint)*param_2;
      puVar2 = puVar4;
    } while (uVar5 != 0);
  }
  *puVar4 = 0;
  return param_1;
}


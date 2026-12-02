// FUN_68032940 @ 0x68032940 (158 bytes)

void FUN_68032940(int param_1,int param_2,uint param_3)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  if (param_3 == 0xffffffff) {
    sVar1 = prm_get(&DAT_82e009d0,0,0xffffffff);
    sVar2 = prm_get(&DAT_82e009d0,1,0xffffffff);
    param_3 = prm_get(&DAT_82e009d0,0x7a,(int)(short)(sVar2 + sVar1 * 0x10));
    if (4 < param_3) {
      param_3 = 0;
    }
  }
  uVar4 = param_2 - 1;
  if (5 < uVar4) {
    uVar4 = 0xffffffff;
  }
  switch(uVar4) {
  case 0:
    uVar5 = 0x25;
    break;
  case 1:
    uVar5 = 0x26;
    break;
  case 2:
    uVar5 = 0x27;
    break;
  case 3:
    uVar5 = 0x28;
    break;
  case 4:
    uVar5 = 0x29;
    break;
  case 5:
    uVar3 = *(undefined2 *)(param_1 + param_3 * 2 + 0x9a);
    goto LAB_680329d0;
  default:
    goto switchD_68032994_default;
  }
  uVar3 = sys_get(&DAT_80591adc,uVar5,0);
LAB_680329d0:
  *(undefined2 *)(param_1 + param_3 * 2 + 0xc4) = uVar3;
switchD_68032994_default:
  return;
}


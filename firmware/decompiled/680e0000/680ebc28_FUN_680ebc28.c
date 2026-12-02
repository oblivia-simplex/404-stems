// FUN_680ebc28 @ 0x680ebc28 (22 bytes)

void FUN_680ebc28(int *param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined4 uStack_18;
  
  uVar1 = (undefined2)param_3;
  switch(param_2) {
  case 0:
    uRam80591a55 = param_3 != 0;
    FUN_680a34b8();
    break;
  case 1:
    uRam80591a54 = param_3 != 0;
    break;
  case 2:
    *(undefined2 *)(param_1 + 5) = uVar1;
    break;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
    break;
  default:
    goto LAB_680ebcb0;
  case 0x28:
    *(undefined2 *)(param_1 + 6) = uVar1;
    break;
  case 0x29:
    *(undefined2 *)((int)param_1 + 0x1a) = uVar1;
    break;
  case 0x2a:
    *(undefined2 *)(param_1 + 7) = uVar1;
    break;
  case 0x2b:
    *(undefined2 *)((int)param_1 + 0x1e) = uVar1;
    break;
  case 0x2c:
    *(undefined2 *)(param_1 + 8) = uVar1;
    break;
  case 0x2d:
    *(undefined2 *)((int)param_1 + 0x22) = uVar1;
    return;
  }
  uStack_1c = 2;
  uStack_1a = (**(code **)(*param_1 + 100))(param_1);
  uStack_18 = param_2;
  iVar2 = FUN_680a6c30(param_1 + 1);
  if (0 < iVar2) {
    iVar4 = 0;
    do {
      puVar3 = (undefined4 *)FUN_680a6bf8(param_1 + 1,(int)(short)iVar4);
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(puVar3,&uStack_1c);
      }
      iVar4 = iVar4 + 1;
    } while (iVar2 != iVar4);
  }
LAB_680ebcb0:
  return;
}


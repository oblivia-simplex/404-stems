// FUN_68038398 @ 0x68038398 (18 bytes)

/* WARNING: Possible PIC construction at 0x680383f0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x680383f4) */
/* WARNING: Removing unreachable block (ram,0x680383f6) */
/* WARNING: Removing unreachable block (ram,0x68098b64) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68038398(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  iVar1 = param_2 + -1;
  uVar3 = 0x680383a8;
  uVar4 = CONCAT44(0x680383a8,iVar1);
  switch(param_2) {
  case 1:
    iVar1 = FUN_6808aa78(iVar1,0x680383a8);
                    /* WARNING: Could not recover jumptable at 0x6802dc2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (**(code **)(**(int **)(iVar1 + 0x30) + 0x44))();
    return iVar1;
  case 4:
    FUN_6808aa78(iVar1,0x680383a8);
    FUN_67fe8260();
    iVar1 = FUN_6808aa78();
    uVar3 = uRam80592224;
    break;
  case 5:
    uVar3 = FUN_6808aa78(iVar1,0x680383a8);
    uVar4 = func_0x6802dc38(uVar3,_DAT_80592220);
    uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar1 = 0;
    if ((int)uVar4 != 0) {
      return (int)uVar4;
    }
  case 6:
    iVar2 = FUN_6808aa78(iVar1,uVar3);
    iVar1 = (**(code **)(**(int **)(iVar2 + 0x30) + 0x3c))();
    (**(code **)(**(int **)(iVar2 + 0x1eb0) + 0x40))(*(int **)(iVar2 + 0x1eb0));
    *(undefined4 *)(iVar2 + 0x1ea0) = 0;
    return iVar1;
  case 7:
  case 10:
    FUN_6808aa78(iVar1,0x680383a8);
    FUN_6802dc58();
    iVar1 = FUN_6808aa78();
    uVar3 = 0;
    break;
  default:
    return iVar1;
  case 9:
    uVar3 = FUN_6808aa78(iVar1,0x680383a8);
    uVar4 = func_0x6802dc30(uVar3,uRam8059221c);
    uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar1 = 0;
    if ((int)uVar4 != 0) {
      return (int)uVar4;
    }
  case 3:
    iVar1 = FUN_6808aa78(iVar1,uVar3);
    iVar1 = (**(code **)(**(int **)(iVar1 + 0x30) + 0x14))();
    FUN_6809ee60();
    return iVar1;
  case 0xb:
    FUN_6808aa78(iVar1,0x680383a8);
    FUN_6802dc70();
    uVar3 = FUN_6808aa78();
    uVar4 = func_0x6802dc38(uVar3,_DAT_80592220);
    if ((int)uVar4 == 0) {
      FUN_6808aa78();
      uVar4 = FUN_6802dc70();
    }
  case 2:
    iVar2 = FUN_6808aa78((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    iVar1 = (**(code **)(**(int **)(iVar2 + 0x30) + 0x10))();
    (**(code **)(**(int **)(iVar2 + 0x1eb0) + 0x74))(*(int **)(iVar2 + 0x1eb0));
    FUN_6809ee60();
    return iVar1;
  }
  iVar2 = **(int **)(iVar1 + 0x30);
  *(undefined4 *)(iVar1 + 0x1ea4) = uVar3;
                    /* WARNING: Could not recover jumptable at 0x6802dc50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(iVar2 + 0x18))(*(int **)(iVar1 + 0x30));
  return iVar1;
}


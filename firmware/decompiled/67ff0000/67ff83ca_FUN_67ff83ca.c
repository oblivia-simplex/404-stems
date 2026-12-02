// FUN_67ff83ca @ 0x67ff83ca (86 bytes)

undefined4 FUN_67ff83ca(int param_1,undefined4 param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_1 == 0) {
    uVar2 = 10;
  }
  else {
    iVar1 = FUN_68059522(*(undefined4 *)(param_1 + 0xaa114));
    if (iVar1 == 0) {
      if ((*param_5 != param_4) && (*param_5 + param_3 != *(int *)(param_1 + 0x14))) {
        *(uint *)(param_1 + 0xaa088) = *(uint *)(param_1 + 0xaa088) | 0x4000;
      }
    }
    else {
      uVar2 = FUN_67ff8144(param_1);
    }
  }
  return uVar2;
}


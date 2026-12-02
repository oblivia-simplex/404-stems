// FUN_680fc9b0 @ 0x680fc9b0 (162 bytes)

void FUN_680fc9b0(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_30 [16];
  
  uVar4 = *(undefined4 *)(param_1 + 4);
  uVar5 = *(undefined4 *)(param_1 + 8);
  piVar1 = (int *)FUN_6807f7b0(param_1,param_1 + 0x9c);
  if (piVar1 != (int *)0x0) {
    if (*(int *)(param_1 + 0x29c) == 1 && *(int *)(param_1 + 0x2a0) == 1) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_68086a78(piVar1,(int)(short)*(int *)(param_1 + 0x29c),
                                   (int)(short)*(int *)(param_1 + 0x2a0));
      piVar1 = piVar2 + 1;
    }
    FUN_6809e710(auStack_30,0,0);
    FUN_6809e730(auStack_30,(int)(short)piVar1[1],(int)*(short *)((int)piVar1 + 6));
    uVar3 = FUN_6809aa58(*(undefined4 *)(param_1 + 0x84));
    FUN_68096f68(uVar3,piVar1,(int)(short)uVar4,(int)(short)uVar5,auStack_30,0);
    if (*(int *)(param_1 + 0x2a4) != 0) {
      FUN_6809e710(auStack_30,uVar4,uVar5);
      FUN_68148ac8(*(undefined4 *)(param_1 + 0x84),auStack_30);
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
  }
  return;
}


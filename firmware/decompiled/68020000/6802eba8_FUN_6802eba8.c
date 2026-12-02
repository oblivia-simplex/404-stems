// FUN_6802eba8 @ 0x6802eba8 (92 bytes)

undefined4 FUN_6802eba8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_118 [256];
  
  uVar1 = FUN_6809be80(param_2,param_3);
  uVar2 = FUN_680a6c50();
  FUN_6809bb88(auStack_118,uVar1,0,uVar2);
  uVar1 = FUN_6809be80(param_2,param_3);
  uVar1 = prj_get_current(0x65,uVar1);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  iVar3 = FUN_680a4720(auStack_118,0);
  if (-1 < iVar3) {
    FUN_680a4698();
    return 1;
  }
  return 0xffffff8a;
}


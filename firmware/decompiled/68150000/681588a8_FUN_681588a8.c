// FUN_681588a8 @ 0x681588a8 (116 bytes)

undefined4 FUN_681588a8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_114 [256];
  
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  uVar1 = FUN_6809be80(param_2,param_3);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  uVar1 = prj_get_current(0x65,uVar1);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  uVar1 = FUN_680a6c50();
  FUN_6809bb88(auStack_114,uVar3,0,uVar1);
  iVar2 = FUN_680a4720(auStack_114,0);
  if (-1 < iVar2) {
    FUN_680a4698();
    FUN_6809be80(param_2,param_3);
    iVar2 = FUN_6809f8f0();
    if (iVar2 != 0) {
      FUN_6809be80(param_2,param_3);
      iVar2 = FUN_680862f0();
      uVar1 = 0;
      if (iVar2 != 0) {
        uVar1 = 0xffffff8a;
      }
      return uVar1;
    }
  }
  return 0xffffff8a;
}


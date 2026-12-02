// FUN_681053c8 @ 0x681053c8 (218 bytes)

undefined4 FUN_681053c8(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  undefined8 uVar6;
  int aiStack_38 [2];
  int iStack_30;
  int iStack_2c;
  undefined1 auStack_28 [4];
  
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_680a4738(param_1[5],0,0,0,0);
  iVar1 = FUN_680a4708(param_1[5],aiStack_38,0xc);
  if (iVar1 == 0xc) {
    if ((aiStack_38[0] == 0x4d524f46) && (iStack_30 == 0x46464941)) {
      iVar1 = 0xc;
      bVar5 = false;
      do {
        iVar2 = FUN_680a4708(param_1[5],&iStack_2c,8);
        iVar4 = iStack_2c;
        if (iVar2 != 8) break;
        uVar3 = func_0x67ffb9e0(auStack_28);
        iVar2 = (uVar3 & 1) + uVar3;
        if (iVar4 == 0x4d4d4f43) {
          iVar4 = (**(code **)(*param_1 + 0x18))(param_1);
          if (iVar4 == 0) break;
          bVar5 = true;
        }
        else if (iVar4 == 0x444e5353) {
          if (bVar5) {
            param_1[1] = iVar1 + 8;
            param_1[2] = iVar2;
            param_1[3] = 0;
            return 1;
          }
          goto LAB_6810540a;
        }
        iVar1 = iVar2 + iVar1 + 8;
        uVar6 = FUN_680a4738(param_1[5],0,iVar1,0,0);
      } while ((int)uVar6 == iVar1 && (int)((ulonglong)uVar6 >> 0x20) == 0);
    }
    else {
LAB_6810540a:
      *(undefined1 *)(param_1 + 4) = 1;
    }
  }
  param_1[5] = -1;
  return 0;
}


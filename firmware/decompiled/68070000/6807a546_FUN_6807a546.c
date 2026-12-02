// FUN_6807a546 @ 0x6807a546 (344 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_6807a546(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piStack_24;
  undefined4 uStack_20;
  
  uStack_20 = 0;
  piStack_24 = param_3;
  iVar2 = FUN_68079a72(&uStack_20);
  iVar3 = FUN_6807970c(&piStack_24,param_1,iVar2,uStack_20);
  piVar1 = piStack_24;
  if (iVar3 != 0) goto LAB_6807a692;
  if ((*(byte *)(piStack_24 + 0x2a822) & 1) == 0) {
    iVar3 = 0x1f;
  }
  else {
    iVar3 = param_2 - _DAT_6807a82c;
    if (param_2 == _DAT_6807a82c) {
      iVar3 = 0;
      if ((param_3 == (int *)0x0) || (param_4 != 4)) {
LAB_6807a5bc:
        iVar3 = 10;
      }
      else if (piStack_24[0x2a820] << 5 < 0) {
        *param_3 = 1;
      }
      else {
        *param_3 = 0;
      }
    }
    else if (param_2 < _DAT_6807a82c) {
      if (iVar3 == -6) {
        if ((param_3 == (int *)0x0) || (param_4 != 1)) {
LAB_6807a5d4:
          iVar3 = 10;
        }
        else {
          iVar3 = FUN_680793c4(piStack_24);
          if (iVar3 == 0x2b) {
            iVar3 = 0;
          }
          else if (iVar3 != 0) goto LAB_6807a682;
          *(undefined1 *)param_3 = *(undefined1 *)((int)piVar1 + 0x2d);
        }
      }
      else if (iVar3 == -5) {
        iVar3 = FUN_6807941e(piStack_24,param_3,param_4);
      }
      else {
        if (iVar3 != -4) goto LAB_6807a5c0;
        if ((param_3 == (int *)0x0) || (param_4 != 4)) goto LAB_6807a5d4;
        iVar3 = FUN_680793c4(piStack_24);
        if (iVar3 == 0x2b) {
          iVar3 = 0;
        }
        else if (iVar3 != 0) goto LAB_6807a682;
        if ((*(byte *)(piVar1 + 0x2a84f) & 1) == 0) {
          iVar3 = 0x3c;
        }
        else {
          *param_3 = piVar1[0x2a850];
        }
      }
    }
    else if (param_2 + _DAT_6807a830 == 0) {
      if ((param_3 == (int *)0x0) || (param_4 != 0xc)) goto LAB_6807a5d4;
      iVar3 = FUN_67ff8786(piStack_24,*param_3,param_3[1],param_3[2]);
    }
    else if (param_2 + _DAT_6807a830 + _DAT_6807a834 == 0) {
      iVar3 = 0;
      if ((param_3 == (int *)0x0) ||
         (((iVar4 = *param_3, iVar4 != 1 && (iVar4 != 0)) || (param_4 != 4)))) goto LAB_6807a5bc;
      if (iVar4 == 0) {
        uVar5 = piStack_24[0x2a820] & 0xfbffffff;
      }
      else {
        uVar5 = piStack_24[0x2a820] | 0x4000000;
      }
      piStack_24[0x2a820] = uVar5;
    }
    else {
LAB_6807a5c0:
      iVar3 = FUN_6806bd64(piStack_24,param_2,param_3,param_4);
    }
  }
LAB_6807a682:
  iVar3 = func_0x6807976a(piStack_24,iVar3);
  func_0x68079756(piStack_24,iVar3);
LAB_6807a692:
  *(int *)(iVar2 + 0x11e8) = iVar3;
  return CONCAT44(0x66,iVar3);
}


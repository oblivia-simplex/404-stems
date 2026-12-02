// FUN_68103c98 @ 0x68103c98 (134 bytes)

undefined4 FUN_68103c98(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iStack_1c;
  int iStack_18;
  
  if ((char)param_1[0x69f] != '\0') {
    piVar3 = (int *)param_1[0x69d];
    if ((piVar3 != (int *)0x0) && ((char)piVar3[0x15] != '\0')) {
      uVar1 = FUN_6809f9e0(0x2a);
      (**(code **)(*piVar3 + 0x138))(piVar3,param_3,uVar1);
      piVar3 = (int *)param_1[0x69d];
      iVar2 = (**(code **)(*piVar3 + 0x140))(piVar3,&iStack_1c,piVar3[0x2c],piVar3[0x2d]);
      if ((iVar2 != 0) && ((iStack_1c == 5 && (iStack_18 == 0x1ca)))) {
        uVar1 = FUN_68099ae8(0);
                    /* "Please EXIT" */
        FUN_68099ab0(s_Please_EXIT_and_Reboot_68103d24,uVar1);
      }
    }
    return 1;
  }
  if (-1 < param_3) {
    (**(code **)(*param_1 + 0xd8))(param_1,0x3e);
    return 1;
  }
  (**(code **)(*param_1 + 0xd8))(param_1,0x3d);
  return 1;
}


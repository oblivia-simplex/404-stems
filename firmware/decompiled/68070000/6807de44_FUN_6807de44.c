// FUN_6807de44 @ 0x6807de44 (166 bytes)

undefined8 FUN_6807de44(int param_1,int *param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *local_30;
  int *local_2c;
  int local_28;
  
  bVar1 = true;
  local_2c = (int *)0xffffffff;
  local_28 = 0;
  local_30 = param_2;
  if (((((param_1 == 0) || (param_3 == (undefined4 *)0x0)) ||
       (iVar2 = *(int *)(param_1 + 0x34), iVar2 == 0)) ||
      (((int *)**(uint **)(param_1 + 4) < (int *)0x2 ||
       (piVar4 = (int *)(*(int *)(iVar2 + 0x48) + 2), piVar4 <= (int *)**(uint **)(param_1 + 4)))))
     || ((param_2 < (int *)0x2 || (piVar4 <= param_2)))) {
    iVar3 = 10;
  }
  else {
    *param_3 = 0xffffffff;
    iVar5 = 0;
    piVar4 = (int *)**(undefined4 **)(param_1 + 4);
    iVar3 = FUN_6807bfc2(iVar2,&local_28,piVar4);
    if (iVar3 == 0) {
      local_30 = &local_28;
      *(undefined2 *)(local_28 + 2) = 0;
      do {
        iVar3 = FUN_6807c2fc(param_1,piVar4,iVar5,&local_2c);
        if (iVar3 != 0) break;
        if (param_2 == local_2c) {
          *param_3 = piVar4;
LAB_6807dedc:
          bVar1 = false;
        }
        else if ((local_2c < (int *)0x2) || ((int *)(*(int *)(iVar2 + 0x48) + 2U) <= local_2c))
        goto LAB_6807dedc;
        iVar5 = iVar5 + 1;
        piVar4 = local_2c;
      } while (bVar1);
    }
  }
  return CONCAT44(local_30,iVar3);
}


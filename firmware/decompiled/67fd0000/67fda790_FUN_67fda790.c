// FUN_67fda790 @ 0x67fda790 (248 bytes)

void FUN_67fda790(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 uStack_34;
  undefined1 local_33;
  undefined1 uStack_32;
  undefined1 local_31;
  undefined1 local_30;
  
  iVar1 = prj_get_param(0x82e2cd08,0x79,param_1);
  if (iVar1 != 0) {
    iVar2 = prj_get_param(0x82e2cd08,0x6d,param_1);
    if (iVar2 == 0) {
      iVar2 = 0;
      do {
        if (param_1 != iVar2) {
          prj_get_param(0x82e2cd08,0x6d,iVar2);
          iVar4 = prj_get_param(0x82e2cd08,0x79,iVar2);
          if (iVar4 == iVar1) {
            FUN_680842e8(iVar2,&uStack_32,&uStack_34);
            local_33 = 0;
            local_30 = *(undefined1 *)(param_2 + 5);
            local_31 = 0xff;
            FUN_68083488(&uStack_34);
          }
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0xa0);
    }
    else {
      iVar4 = 0;
      do {
        if ((param_1 != iVar4) &&
           (((iVar3 = prj_get_param(0x82e2cd08,0x6d,iVar4), iVar2 != iVar3 || (iVar3 == 0)) &&
            (iVar3 = prj_get_param(0x82e2cd08,0x79,iVar4), iVar3 == iVar1)))) {
          FUN_680842e8(iVar4,&uStack_32,&uStack_34);
          local_33 = 0;
          local_31 = 0xff;
          local_30 = *(undefined1 *)(param_2 + 5);
          FUN_68083488(&uStack_34);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 0xa0);
    }
  }
  return;
}


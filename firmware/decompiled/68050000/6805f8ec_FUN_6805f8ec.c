// FUN_6805f8ec @ 0x6805f8ec (168 bytes)

undefined8 FUN_6805f8ec(int param_1,uint param_2,uint *param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_28;
  
  uVar3 = 0;
  uVar4 = 0;
  local_28 = 0;
  if (((param_1 == 0) || (param_3 == (uint *)0x0)) || (param_4 == (undefined4 *)0x0)) {
    iVar1 = 1;
    uVar2 = param_2;
  }
  else {
    *param_4 = 0;
    do {
      uVar2 = param_2;
      iVar1 = FUN_68059488(param_1,param_3,uVar4,1,param_2,&local_28);
      if (iVar1 != 0) goto LAB_6805f930;
      for (uVar2 = 0; uVar2 < param_2; uVar2 = uVar2 + 1) {
        if ((uVar4 != 0) || (((uVar2 != 0x6a && (uVar2 != 0x6b)) && (uVar2 != 0x70)))) {
          iVar1 = 0;
          if ((uVar3 & 1) != 0) {
            iVar1 = -0x80000000;
          }
          uVar3 = iVar1 + (uVar3 >> 1) + (uint)*(byte *)((int)param_3 + uVar2);
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0xb);
    iVar1 = FUN_68059488(param_1,param_3,0xb,1,param_2,&local_28);
    uVar2 = param_2;
    if (iVar1 == 0) {
      if (*param_3 == uVar3) {
        *param_4 = 1;
      }
      else {
        *param_4 = 0;
      }
    }
  }
LAB_6805f930:
  return CONCAT44(uVar2,iVar1);
}


// FUN_67fc2f78 @ 0x67fc2f78 (70 bytes)

undefined4 FUN_67fc2f78(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_2c;
  
  software_bkpt(0x11);
  uVar1 = *param_1;
  software_bkpt(0xaa);
  iVar3 = -(param_4 >> 0x1f);
  if (iVar3 != 0 && !SBORROW4(param_1[2],0x4c)) {
    iVar3 = 0;
  }
  uVar2 = FUN_67fb41ae(uVar1,param_2,&stack0x0000028c,iVar3);
  uStack_2c = uRam67fc2fc0;
  FUN_67fb4e90(&uStack_2c,uVar1,0,1);
  FUN_67fb41b8(uVar2);
  return (int)uStack_2c;
}


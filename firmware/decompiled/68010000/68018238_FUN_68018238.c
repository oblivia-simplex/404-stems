// FUN_68018238 @ 0x68018238 (220 bytes)

undefined4 * FUN_68018238(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
    return (undefined4 *)0x0;
  }
  puVar4 = (undefined4 *)FUN_6809e5d4(0x1fa0);
  iVar5 = FUN_68088520(puVar4,param_2);
  FUN_68093c90(iVar5 + 0x9c);
  *puVar4 = 0x80223d08;
  puVar4[0x27] = 0x80223da0;
  puVar4[0x6b5] = 0x80223f1c;
  puVar4[0x35] = 0x80223f00;
  puVar4[0x6c2] = uRam8022dc20;
  puVar4[0x6c3] = uRam8022dc24;
  puVar4[0x6c4] = uRam8022dc28;
  puVar4[0x6c5] = uRam8022dc2c;
  puVar4[0x6c6] = uRam8022dc30;
  puVar4[0x6c7] = uRam8022dc34;
  puVar4[0x6c8] = uRam8022dc38;
  puVar4[0x6c9] = uRam8022dc3c;
  uVar1 = uRam8022dc44;
  puVar4[0x6ca] = uRam8022dc40;
  uVar2 = uRam8022dc4c;
  puVar4[0x6cc] = uRam8022dc48;
  uVar3 = uRam8022dc50;
  puVar4[0x6cd] = uVar2;
  uVar2 = uRam8022dc54;
  puVar4[0x6ce] = uVar3;
  uVar3 = uRam8022dc58;
  puVar4[0x6cb] = uVar1;
  uVar1 = uRam8022dc5c;
  puVar4[0x6cf] = uVar2;
  puVar4[0x6d0] = uVar3;
  puVar4[0x6d1] = uVar1;
  puVar4[0x6d9] = 0xffffffff;
  uRam80bcf208 = 1;
  FUN_68091e10(0x82dfeed4,puVar4 + 0x6b5);
  return puVar4;
}


// FUN_68058436 @ 0x68058436 (156 bytes)

undefined8 FUN_68058436(undefined4 param_1,uint *param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint *puStack_20;
  uint uStack_1c;
  uint uStack_18;
  
  puStack_20 = param_2;
  uStack_1c = param_3;
  uStack_18 = param_4;
  iVar3 = FUN_68058342(param_1,&puStack_20,&uStack_18,&uStack_1c);
  puVar2 = puStack_20;
  if (iVar3 == 0) {
    uVar5 = puStack_20[7];
    puStack_20[7] = uVar5 + 1;
    if (0xffff < uVar5 + 1) {
      puStack_20[7] = 0;
    }
    iVar1 = DAT_680586dc;
    *(short *)(puStack_20 + 8) = (short)puStack_20[8] + 1;
    iVar6 = iVar1 + (uStack_1c & 0xffff) * 8;
    *(uint *)(iVar6 + 4) = puStack_20[7];
    *(uint **)(iVar6 + 8) = puStack_20;
    *param_2 = uStack_18 & 0xff |
               (uint)*(ushort *)(iVar1 + (uStack_18 & 0xffff) * 100 + 0x60) << 0x10 | 0x300;
    if ((short)puStack_20[8] == 1) {
      uVar4 = (**(code **)puStack_20[4])();
      puVar2[2] = puVar2[2] & 0xffffffc7 | 7;
      iVar3 = FUN_68058b96(puVar2,uVar4);
      if (iVar3 != 0) {
        func_0x68058c24(puStack_20);
        *(short *)(puStack_20 + 8) = (short)puStack_20[8] + -1;
        *(undefined4 *)(iVar1 + (uStack_1c & 0xffff) * 8 + 8) = 0;
      }
    }
  }
  return CONCAT44(puStack_20,iVar3);
}


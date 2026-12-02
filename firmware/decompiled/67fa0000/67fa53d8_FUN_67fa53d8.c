// FUN_67fa53d8 @ 0x67fa53d8 (102 bytes)

undefined4 FUN_67fa53d8(undefined4 param_1,uint param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  code *pcVar5;
  
  puVar2 = DAT_67fa543c;
  uVar4 = 0;
  for (puVar3 = (undefined4 *)*DAT_67fa543c; puVar3 != puVar2; puVar3 = (undefined4 *)*puVar3) {
    if (param_2 == (*(byte *)(puVar3 + 7) >> 4 == 1)) {
      pcVar5 = (code *)puVar3[0xf];
      FUN_67fa8ec4();
      piVar1 = DAT_67fa5434;
      *(short *)(*DAT_67fa5434 + 0x1e) = *(short *)(*DAT_67fa5434 + 0x1e) + 1;
      FUN_67fa8ed2(0);
      uVar4 = (*pcVar5)(param_1,0,puVar3[5]);
      FUN_67fa8ec4();
      *(short *)(*piVar1 + 0x1e) = *(short *)(*piVar1 + 0x1e) + -1;
      FUN_67fa8ed2(0);
    }
  }
  return uVar4;
}


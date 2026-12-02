// FUN_68147bb0 @ 0x68147bb0 (248 bytes)

undefined4 * FUN_68147bb0(undefined4 *param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  
  param_1[0xa09] = 0;
  *param_1 = 0x8022ce14;
  iVar3 = 1;
  param_1[0xa0a] = 1;
  param_1[0xa0b] = 0;
  thunk_EXT_FUN_0000f89e(param_1 + 0xa0e,0x104);
  fVar1 = DAT_68147ca8;
  iVar4 = 0;
  param_1[0xa53] = 0;
  param_1[0xa54] = 0;
  param_1[0x208] = 0;
  iVar2 = 0;
  do {
    fVar5 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar6 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = (float)FUN_67fe4c30((fVar5 * fVar1) / fVar6);
    iVar4 = iVar4 + 1;
    *(undefined4 *)((int)param_1 + iVar2 + 0x824) = 0;
    iVar3 = param_1[0xa0a];
    *(undefined4 *)((int)param_1 + iVar2 + 0x1824) = 0;
    *(float *)((int)param_1 + iVar2 + 0x1c24) = 0.5 - fVar5 * 0.5;
    *(undefined4 *)((int)param_1 + iVar2 + 0xc24) = 0;
    *(undefined4 *)((int)param_1 + iVar2 + 0x1424) = 0;
    *(undefined4 *)((int)param_1 + iVar2 + 0x1024) = 0;
    *(undefined4 *)((int)param_1 + iVar2 + 0x20) = 0;
    *(undefined4 *)((int)param_1 + iVar2 + 0x420) = 0;
    iVar2 = iVar2 + 4;
  } while (iVar4 < iVar3);
  param_1[0xa56] = 0;
  param_1[0xa53] = 0;
  param_1[0xa54] = 0;
  thunk_EXT_FUN_0000f89e(param_1 + 0xa0e,0x111);
  param_1[0xa57] = 3;
  return param_1;
}


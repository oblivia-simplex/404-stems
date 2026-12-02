// FUN_680219c8 @ 0x680219c8 (382 bytes)

undefined4 FUN_680219c8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r5;
  int iVar6;
  uint in_fpscr;
  float fVar7;
  float fVar8;
  
  if (param_1 != -1) {
    unaff_r5 = param_2;
  }
  if (param_1 == -1 || param_2 == -1) {
    return 0;
  }
  iVar5 = (int)(short)param_1;
  iVar1 = prm_get(&DAT_82e009d0,2,iVar5);
  if (iVar1 != 0) {
    prm_set(&DAT_82e009d0,2,0,iVar5);
    return 0xffffffff;
  }
  if (unaff_r5 < 0) {
    return 0;
  }
  iVar6 = (int)(short)unaff_r5;
  iVar1 = prm_get(&DAT_82e009d0,2,iVar6);
  uVar2 = prm_get(&DAT_82e009d0,0x6f,iVar6);
  if (iVar1 == 0) {
    fVar7 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
    uVar2 = prm_get(&DAT_82e009d0,3,iVar6);
    fVar8 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
    prm_set(&DAT_82e009d0,10,(int)fVar8,1000);
    uVar4 = 0x76;
    fVar7 = (fVar8 * DAT_68021b48) / fVar7;
    iVar1 = iVar6;
  }
  else {
    uVar3 = prm_get(&DAT_82e009d0,0x76,iVar6);
    uVar4 = 10;
    fVar7 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
    fVar8 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
    fVar8 = (fVar7 / DAT_68021b48) * fVar8;
    iVar1 = 1000;
    fVar7 = fVar8;
  }
  prm_set(&DAT_82e009d0,uVar4,(int)fVar7,iVar1);
  uVar2 = prm_get(&DAT_82e009d0,0x6f,iVar5);
  fVar7 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
  uVar2 = thunk_EXT_FUN_0001cdf0((int)((fVar8 / fVar7) * DAT_68021b48));
  prm_set(&DAT_82e009d0,0x76,uVar2,iVar5);
  prm_set(&DAT_82e009d0,2,1,iVar6);
  prm_set(&DAT_82e009d0,2,2,iVar5);
  return 1;
}


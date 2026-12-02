// FUN_6807b772 @ 0x6807b772 (88 bytes)

int FUN_6807b772(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int extraout_r3;
  
  uVar1 = FUN_68079572(param_2,param_1,param_3,0);
  puVar2 = (undefined4 *)FUN_6807958a(param_2,uVar1);
  iVar3 = extraout_r3;
  if (puVar2 != (undefined4 *)0x0) {
    *(uint *)(param_2 + 0xaa088) = *(uint *)(param_2 + 0xaa088) & 0xffffbfff;
    iVar3 = FUN_68079510(param_2);
    if (iVar3 == 0) {
      iVar3 = FUN_68078ba2(param_2,*(undefined4 *)(param_3 + 4));
    }
    *puVar2 = param_1;
    if ((int)((uint)*(ushort *)(param_2 + 0xaa088) << 0x11) < 0) {
      iVar3 = 0x11;
    }
  }
  return iVar3;
}


// FUN_6807fd40 @ 0x6807fd40 (362 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6807fd40(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  int *local_250;
  undefined4 local_24c [10];
  undefined2 auStack_224 [128];
  undefined1 auStack_124 [256];
  
  if (param_1[0x15a] == 1) {
    puVar7 = &DAT_82fdccd8;
    thunk_EXT_FUN_0000f8ec(0x82fdcce8,param_2,0x100);
    uVar3 = 0;
  }
  else {
    if (param_1[0x15a] != 0) goto LAB_6807fd96;
    puVar7 = &DAT_82fdcdec;
    thunk_EXT_FUN_0000f8ec(0x82fdcdfc,param_2,0x100);
    FUN_680216e8(param_2);
    uVar3 = 1;
  }
  FUN_680b2128(puVar7,uVar3);
LAB_6807fd96:
  FUN_680e8fc8(param_1);
  FUN_68095ad8(param_1);
  FUN_68082ce0(param_1,0);
  iVar1 = param_1[0x2b];
  param_1[0x158] = 0;
  if (0 < iVar1) {
    iVar8 = 0;
    iVar6 = 0;
    local_250 = (int *)&DAT_82fdccdc;
    do {
      iVar4 = param_1[0x15a];
      if (iVar4 == 1) {
        piVar5 = local_250;
        if (iVar6 < _DAT_82fdcce0) {
LAB_6807fe44:
          if (*piVar5 != 0) {
            iVar4 = *piVar5 + iVar8;
            goto LAB_6807fe4c;
          }
        }
      }
      else if (iVar4 == 0) {
        if (iVar6 < _DAT_82fdcdf4) {
          piVar5 = (int *)&DAT_82fdcdf0;
          goto LAB_6807fe44;
        }
      }
      else {
LAB_6807fe4c:
        if ((int)((uint)*(byte *)(iVar4 + 0x100) << 0x1d) < 0) {
          (**(code **)(*param_1 + 0x130))(param_1,auStack_124,iVar6);
          FUN_68021788(local_24c);
          thunk_EXT_FUN_0000f4a8(auStack_224,local_24c[0]);
          FUN_68099550(local_24c);
          uVar2 = thunk_EXT_FUN_0000f562(auStack_224);
          if (3 < uVar2) {
            iVar1 = thunk_EXT_FUN_0000f562(auStack_224);
            *(undefined2 *)((int)auStack_224 + iVar1) = 0x2f;
          }
          thunk_EXT_FUN_0000f636(auStack_224,auStack_124);
          FUN_68021668(local_24c);
          iVar1 = thunk_EXT_FUN_0000f948(auStack_224,local_24c[0]);
          FUN_68099550(local_24c);
          if (iVar1 == 0) {
            FUN_68082ce0(param_1,iVar6);
            (**(code **)(*param_1 + 0x94))(param_1,iVar6);
          }
          param_1[0x158] = param_1[0x158] + 1;
          iVar1 = param_1[0x2b];
        }
      }
      iVar6 = iVar6 + 1;
      iVar8 = iVar8 + 0x118;
    } while (iVar6 < iVar1);
  }
  return;
}


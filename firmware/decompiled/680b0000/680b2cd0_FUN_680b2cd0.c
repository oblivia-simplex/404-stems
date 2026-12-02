// FUN_680b2cd0 @ 0x680b2cd0 (24 bytes)

undefined4 FUN_680b2cd0(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  undefined4 uVar7;
  code *pcVar8;
  
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0x48))();
  }
  uVar4 = *(uint *)(param_1 + 0x20);
  if ((int)(uVar4 << 0x1e) < 0) {
    iVar2 = *(int *)(param_1 + 4);
    if (iVar2 != 0) {
      uVar7 = 0;
      *(uint *)(param_1 + 0x20) = uVar4 & 0xfffffffd;
      uVar1 = uVar4;
      uVar4 = uVar4 & 0xfffffffd;
      do {
        if (iVar2 != 0) {
          if ((-1 < (int)(uVar1 << 0x1d)) && (iVar2 == *(int *)(param_1 + 8))) {
            *(undefined4 *)(param_1 + 4) = 0;
            goto joined_r0x68056414;
          }
          FUN_680b2cf0(param_1,0);
          pcVar8 = *(code **)(param_1 + 4);
          *(undefined4 *)(param_1 + 4) = 0;
          *(code **)(param_1 + 8) = pcVar8;
          if (*(int *)(param_1 + 0x1c) < 1) {
            iVar2 = param_1 + *(int *)(param_1 + 0x1c) * 0xc;
            pcVar5 = *(code **)(iVar2 + 0x14);
            if ((pcVar5 != (code *)0x0) && (*(int *)(iVar2 + 0x10) != 0)) {
              (*pcVar5)();
              *(int *)(iVar2 + 0x10) = 0;
            }
            *(code **)(iVar2 + 0x14) = pcVar8;
            if (pcVar8 != (code *)0x0) {
              piVar3 = (int *)(*pcVar8)(*(undefined4 *)(iVar2 + 0x10));
              *(int **)(iVar2 + 0x10) = piVar3;
              if (piVar3 != (int *)0x0) {
                iVar2 = *(int *)(param_1 + 0x1c);
                iVar6 = *(int *)(param_1 + iVar2 * 0xc + 0x10);
                if (iVar6 != 0) {
                  *(int *)(iVar6 + 8) = iVar2;
                }
                iVar6 = *piVar3;
                *(int **)(param_1 + 0x18) = piVar3;
                *(int *)(param_1 + 0x1c) = iVar2 + 1;
                (**(code **)(iVar6 + 8))();
                *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 1;
              }
            }
          }
          uVar7 = 1;
          uVar4 = *(uint *)(param_1 + 0x20) | 1;
          *(uint *)(param_1 + 0x20) = uVar4;
        }
        if (-1 < (int)(uVar4 << 0x1e)) goto joined_r0x68056414;
        iVar2 = *(int *)(param_1 + 4);
        *(uint *)(param_1 + 0x20) = uVar4 & 0xfffffffd;
        uVar1 = uVar4;
        uVar4 = uVar4 & 0xfffffffd;
      } while( true );
    }
    uVar4 = uVar4 & 0xfffffffd;
    *(uint *)(param_1 + 0x20) = uVar4;
  }
  uVar7 = 0;
joined_r0x68056414:
  if ((uVar4 & 1) != 0) {
    if ((*(int *)(param_1 + 0x18) != 0) && (iVar2 = FUN_68158c90(), iVar2 != 0)) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x10))();
    }
    uVar4 = *(uint *)(param_1 + 0x20) & 0xfffffffe;
  }
  *(uint *)(param_1 + 0x20) = uVar4 & 0xfffffffb;
  return uVar7;
}


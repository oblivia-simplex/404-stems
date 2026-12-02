// FUN_68079de4 @ 0x68079de4 (68 bytes)

undefined4 FUN_68079de4(uint param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 uVar5;
  
  if ((((param_1 & 0xffff) >> 8 != 6) || (iVar2 = FUN_68079ac6(param_1), iVar2 == 0)) ||
     (param_3 == 0)) {
    return 10;
  }
  FUN_680786c8();
  switch(param_2) {
  case 1:
    if (*(int *)(param_3 + 4) == 1) {
      puVar4 = (uint *)(iVar2 + 0xaa088);
      uVar3 = *puVar4 | 0x1000;
    }
    else {
      if (*(int *)(param_3 + 4) != 2) break;
      puVar4 = (uint *)(iVar2 + 0xaa088);
      uVar3 = *puVar4 & 0xffffefff;
    }
    goto code_r0x68079f52;
  case 2:
    uVar5 = 0;
    if (*(int *)(param_3 + 4) == 1) {
      puVar4 = (uint *)(iVar2 + 0xaa088);
      uVar3 = *puVar4 | 0x100;
      goto code_r0x68079f52;
    }
    if (*(int *)(param_3 + 4) == 2) {
      if ((int)(*(uint *)(iVar2 + 0xaa088) << 0x16) < 0) {
        uVar5 = 0x24;
      }
      else {
        *(uint *)(iVar2 + 0xaa088) = *(uint *)(iVar2 + 0xaa088) & 0xfffffeff;
      }
      goto code_r0x68079f2e;
    }
    break;
  case 3:
    uVar5 = FUN_6807b772(param_1,iVar2,param_3);
    goto code_r0x68079f2e;
  case 4:
    if (*(int *)(param_3 + 4) == 1) {
      puVar4 = (uint *)(iVar2 + 0xaa088);
      uVar3 = *puVar4 | 0x2000;
    }
    else {
      if (*(int *)(param_3 + 4) != 2) break;
      puVar4 = (uint *)(iVar2 + 0xaa088);
      uVar3 = *puVar4 & 0xffffdfff;
    }
    goto code_r0x68079f52;
  case 5:
    uVar5 = FUN_68078c20(iVar2,*(undefined4 *)(param_3 + 4),0);
    goto code_r0x68079f2e;
  case 6:
    uVar5 = 0;
    if (*(char *)(iVar2 + 0x2d) != '\x02') {
      uVar5 = 0xc;
      goto code_r0x68079f2e;
    }
    if (*(int *)(param_3 + 4) == 1) {
      *(ushort *)(iVar2 + 0x28) = *(ushort *)(iVar2 + 0x28) & 0xff78;
      *(undefined1 *)(iVar2 + 0x30) = *(undefined1 *)(iVar2 + 0x10);
      *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(iVar2 + 4);
      goto code_r0x68079f2e;
    }
    if ((*(int *)(param_3 + 4) == 2) && (*(int *)(param_3 + 8) == 0)) {
      uVar1 = *(ushort *)(iVar2 + 0x28) & 0xff78;
      *(ushort *)(iVar2 + 0x28) = uVar1;
      *(ushort *)(iVar2 + 0x28) = uVar1 | *(ushort *)(param_3 + 8) | 0x80;
      *(undefined1 *)(iVar2 + 0x30) = 1;
      *(int *)(iVar2 + 0x38) = *(int *)(param_3 + 8) * *(int *)(iVar2 + 0x18) + *(int *)(iVar2 + 4);
      goto code_r0x68079f2e;
    }
    break;
  case 7:
    if (*(int *)(param_3 + 4) == 1) {
      puVar4 = (uint *)(iVar2 + 0xaa084);
      uVar3 = *puVar4 & 0xfffffffe;
    }
    else {
      if (*(int *)(param_3 + 4) != 2) break;
      puVar4 = (uint *)(iVar2 + 0xaa084);
      uVar3 = *puVar4 | 1;
    }
code_r0x68079f52:
    uVar5 = 0;
    *puVar4 = uVar3;
    goto code_r0x68079f2e;
  }
  uVar5 = 10;
code_r0x68079f2e:
  FUN_68078700(iVar2 + 0xaa090);
  return uVar5;
}


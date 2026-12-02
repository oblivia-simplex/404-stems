// FUN_6807c130 @ 0x6807c130 (184 bytes)

void FUN_6807c130(int param_1,uint param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  
  if (param_2 != 0) {
    iVar1 = *(int *)(param_1 + 0x34);
    *param_3 = 0xffffffff;
    *param_4 = 0xffffffff;
    uVar2 = *(uint *)(param_1 + 0x14);
    if (((1 < uVar2) && (uVar2 < *(int *)(iVar1 + 0x48) + 2U)) &&
       (*(uint *)(param_1 + 0x10) <= param_2)) {
      *param_3 = uVar2;
      *param_4 = *(uint *)(param_1 + 0x10);
    }
    uVar2 = *(uint *)(param_1 + 0xc);
    if (((1 < uVar2) && (uVar2 < *(int *)(iVar1 + 0x48) + 2U)) &&
       ((*(uint *)(param_1 + 8) <= param_2 &&
        ((*param_4 == 0xffffffff || (*param_4 < *(uint *)(param_1 + 8))))))) {
      *param_3 = uVar2;
      *param_4 = *(uint *)(param_1 + 8);
    }
    puVar3 = *(uint **)(param_1 + 0x30);
    if (((((puVar3 != (uint *)0x0) && (uVar2 = puVar3[1], 1 < uVar2)) &&
         (uVar2 < *(int *)(iVar1 + 0x48) + 2U)) && (*puVar3 <= param_2)) &&
       ((*param_4 == 0xffffffff || (*param_4 < *puVar3)))) {
      *param_3 = uVar2;
      *param_4 = **(uint **)(param_1 + 0x30);
    }
    uVar2 = *(uint *)(param_1 + 0x1c);
    if (((1 < uVar2) && (uVar2 < *(int *)(iVar1 + 0x48) + 2U)) &&
       (*(uint *)(param_1 + 0x18) <= param_2)) {
      if ((*param_4 != 0xffffffff) && (*(uint *)(param_1 + 0x18) <= *param_4)) {
        return;
      }
      *param_3 = uVar2;
      *param_4 = *(uint *)(param_1 + 0x18);
    }
    if (*param_4 != 0xffffffff) {
      return;
    }
  }
  *param_3 = **(uint **)(param_1 + 4);
  *param_4 = 0;
  return;
}


// FUN_68159068 @ 0x68159068 (48 bytes)

void FUN_68159068(ushort *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined1 uVar3;
  
  uVar2 = *param_1;
  uVar1 = *(undefined1 *)(((uVar2 & 0x7ff) >> 5) + 0x801e42c4);
  uVar3 = *(undefined1 *)((uVar2 & 0x1f) + 0x8022dc00);
  *param_2 = *(undefined1 *)((uVar2 >> 0xb) + 0x8022dc00);
  param_2[1] = uVar1;
  param_2[2] = uVar3;
  return;
}


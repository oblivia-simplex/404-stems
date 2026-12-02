// FUN_68107ca0 @ 0x68107ca0 (20 bytes)

uint FUN_68107ca0(int param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  
  FUN_68030428();
  puVar2 = (uint *)(param_1 + 0x40);
  uVar3 = *puVar2;
  if (-1 < (int)uVar3) {
    iVar1 = FUN_67ffb9e8(*(undefined4 *)(param_1 + 0x8dc));
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x8dc) = 0;
    }
    FUN_681637e8(*(undefined4 *)(param_1 + 0x894));
    FUN_68167be8(*(undefined4 *)(param_1 + 0x890));
    FUN_680a4698(*puVar2);
    *puVar2 = 0xffffffff;
    if (*(int *)(param_1 + 0x864) != 0) {
      FUN_68099550();
      thunk_FUN_680a8768();
      *(undefined4 *)(param_1 + 0x864) = 0;
    }
  }
  return ~uVar3 >> 0x1f;
}


// FUN_6805a5c2 @ 0x6805a5c2 (112 bytes)

void FUN_6805a5c2(int param_1,int param_2)

{
  byte bVar1;
  ushort *puVar2;
  uint uVar3;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x20) == 0 && *(int *)(param_1 + 0x24) == 0) {
      FUN_6807cd64(param_1 + 0x14);
      return;
    }
    puVar2 = (ushort *)FUN_68060c84(param_1);
    if (puVar2 != (ushort *)0x0) {
      if (((*(uint *)(param_1 + 0x20) & *puVar2 - 1 & 0xffff) == 0) &&
         (uVar3 = *(uint *)(param_1 + 0x2c), (uVar3 & *(int *)(puVar2 + 6) - 1U) == 0)) {
        if (uVar3 == 0) {
          return;
        }
        *(uint *)(param_1 + 0x14) = uVar3 - 1 >> *(sbyte *)((int)puVar2 + 0x2f);
        bVar1 = *(byte *)((int)puVar2 + 0x2f);
        uVar3 = (param_2 - *(int *)(puVar2 + 0x22)) - 1;
      }
      else {
        *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x2c) >> *(sbyte *)((int)puVar2 + 0x2f);
        bVar1 = *(byte *)((int)puVar2 + 0x2f);
        uVar3 = param_2 - *(int *)(puVar2 + 0x22);
      }
      *(uint *)(param_1 + 0x18) = (uVar3 >> (uint)bVar1) + 2;
    }
  }
  return;
}


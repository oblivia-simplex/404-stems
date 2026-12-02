// FUN_680d34e8 @ 0x680d34e8 (152 bytes)

/* WARNING: Removing unreachable block (ram,0x6809999c) */
/* WARNING: Removing unreachable block (ram,0x680996c4) */
/* WARNING: Removing unreachable block (ram,0x6809998c) */
/* WARNING: Removing unreachable block (ram,0x680996ca) */
/* WARNING: Removing unreachable block (ram,0x680996d8) */
/* WARNING: Removing unreachable block (ram,0x680996b2) */
/* WARNING: Removing unreachable block (ram,0x680996c2) */
/* WARNING: Removing unreachable block (ram,0x680996ac) */
/* WARNING: Removing unreachable block (ram,0x68099784) */
/* WARNING: Removing unreachable block (ram,0x68099772) */
/* WARNING: Removing unreachable block (ram,0x68099666) */
/* WARNING: Removing unreachable block (ram,0x68099764) */
/* WARNING: Removing unreachable block (ram,0x6809966c) */
/* WARNING: Removing unreachable block (ram,0x6809967c) */
/* WARNING: Removing unreachable block (ram,0x68099680) */
/* WARNING: Removing unreachable block (ram,0x68099686) */
/* WARNING: Removing unreachable block (ram,0x68099754) */
/* WARNING: Removing unreachable block (ram,0x68099762) */
/* WARNING: Removing unreachable block (ram,0x6809968e) */
/* WARNING: Removing unreachable block (ram,0x68099694) */
/* WARNING: Removing unreachable block (ram,0x68099774) */
/* WARNING: Removing unreachable block (ram,0x68099782) */
/* WARNING: Removing unreachable block (ram,0x6809969a) */
/* WARNING: Removing unreachable block (ram,0x680996aa) */
/* WARNING: Removing unreachable block (ram,0x680996dc) */
/* WARNING: Removing unreachable block (ram,0x68099736) */
/* WARNING: Removing unreachable block (ram,0x680996f4) */
/* WARNING: Removing unreachable block (ram,0x6809971c) */
/* WARNING: Removing unreachable block (ram,0x68099740) */
/* WARNING: Removing unreachable block (ram,0x6809974a) */
/* WARNING: Removing unreachable block (ram,0x68099a94) */
/* WARNING: Removing unreachable block (ram,0x68099a4c) */
/* WARNING: Removing unreachable block (ram,0x68099aa4) */
/* WARNING: Removing unreachable block (ram,0x68099792) */
/* WARNING: Recovered jumptable eliminated as dead code */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680d34e8(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iStack_28;
  int iStack_24;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined4 uStack_1c;
  
  FUN_68086940();
  puVar2 = (undefined4 *)FUN_6809e5d4(0x10);
  uVar3 = FUN_680a88b8(4);
  *puVar2 = uVar3;
  uVar3 = FUN_680a88b8(4);
  puVar2[1] = uVar3;
  uVar3 = FUN_680a88b8(4);
  puVar2[2] = uVar3;
  uVar3 = FUN_680a88b8(4);
  puVar2[3] = uVar3;
  *(undefined4 **)(param_1 + 0x24) = puVar2;
  FUN_68085618(0x800627f1);
  *(undefined2 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  FUN_68085628(param_1,0x32);
  FUN_68099628(&DAT_80591adc,3,0,0);
  FUN_68099628(&DAT_80591adc,4,0,0);
  FUN_68099628(&DAT_80591adc,5,0,0);
  FUN_68099628(&DAT_80591adc,6,1,0);
  (**(code **)(_DAT_80591adc + 0x1c))(&DAT_80591adc,7,&iStack_28,&iStack_24,0);
  iVar1 = 0;
  if (0 < iStack_28) {
    iVar1 = iStack_28;
  }
  if (iStack_24 < iVar1) {
    iVar1 = iStack_24;
  }
  if (iRam83ffb41c != iVar1) {
    DAT_833b8505 = 1;
    iRam83ffb41c = iVar1;
    FUN_67fde7e8(&DAT_80591adc,7,iVar1,0);
    uStack_20 = 2;
    uStack_1e = (**(code **)(_DAT_80591adc + 100))(&DAT_80591adc);
    uStack_1c = 7;
    iVar1 = FUN_680a6c30(0x80591ae0);
    if (0 < iVar1) {
      iVar4 = 0;
      do {
        puVar2 = (undefined4 *)FUN_680a6bf8(0x80591ae0,(int)(short)iVar4);
        if (puVar2 != (undefined4 *)0x0) {
          (**(code **)*puVar2)(puVar2,&uStack_20);
        }
        iVar4 = iVar4 + 1;
      } while (iVar1 != iVar4);
    }
  }
  return;
}


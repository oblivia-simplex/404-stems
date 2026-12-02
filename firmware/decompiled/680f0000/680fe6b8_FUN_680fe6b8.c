// FUN_680fe6b8 @ 0x680fe6b8 (274 bytes)

/* WARNING: Possible PIC construction at 0x680fe6ee: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x680fe6f2) */
/* WARNING: Removing unreachable block (ram,0x680fe72c) */
/* WARNING: Removing unreachable block (ram,0x680fe7b4) */
/* WARNING: Removing unreachable block (ram,0x680fe736) */
/* WARNING: Removing unreachable block (ram,0x68086860) */
/* WARNING: Removing unreachable block (ram,0x680fe702) */

void FUN_680fe6b8(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = (int)*(short *)(param_1 + 0x28);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (*(int *)(param_1 + 0x330) <= iVar1) {
    iVar1 = 0;
  }
  iVar1 = func_0x680562c8(0x802499cc,(int)*(char *)(iVar1 + param_1 + 0x22a));
  uVar4 = (uint)*(byte *)(iVar1 + 2);
  uVar2 = (uint)*(short *)(iVar1 + 4);
  if (uVar4 < 0x32) {
    uVar3 = uVar4;
    if (((int)uVar2 < 0) || (uVar3 = *(uint *)(uVar4 * 4 + -0x7f4433cc), uVar3 == uVar2)) {
      if (*(char *)(uVar4 + 0x80bbccfc) == '\0') {
        return;
      }
      uVar2 = *(uint *)(uVar4 * 4 + -0x7f4433cc);
    }
    else {
      *(uint *)(uVar4 * 4 + -0x7f4433cc) = uVar2;
    }
    FUN_6806d870(uVar4,0,uVar2,uVar3,param_1);
    *(undefined1 *)(uVar4 + 0x80bbccfc) = 0;
  }
  return;
}


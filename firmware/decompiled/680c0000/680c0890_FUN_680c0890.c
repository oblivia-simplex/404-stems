// FUN_680c0890 @ 0x680c0890 (104 bytes)

bool FUN_680c0890(int param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  bVar5 = false;
  if (*(int *)(param_1 + 0x818) != 0) {
    uVar1 = thunk_EXT_FUN_0000f4a8(0x80b15b00);
    puVar2 = (undefined1 *)thunk_EXT_FUN_0000f418(uVar1,0x2e);
    *puVar2 = 0;
    iVar3 = thunk_EXT_FUN_0000f562(0x80b15b00);
    *(undefined4 *)(iVar3 + -0x7f4ea500) = 0x4f464e2e;
    *(undefined1 *)(iVar3 + -0x7f4ea4fc) = 0;
    iVar3 = FUN_680a4720(0x80b15b00,0x201);
    if (-1 < iVar3) {
      iVar4 = FUN_680a3478(iVar3,*(undefined4 *)(param_1 + 0x818),0x90);
      FUN_680a4698(iVar3);
      bVar5 = iVar4 == 0x90;
    }
  }
  return bVar5;
}


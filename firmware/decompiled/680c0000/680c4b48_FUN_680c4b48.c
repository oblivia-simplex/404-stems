// FUN_680c4b48 @ 0x680c4b48 (198 bytes)

void FUN_680c4b48(int *param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  undefined4 *puVar4;
  short sVar5;
  
  sVar3 = (**(code **)(*param_1 + 0xdc))(param_1,param_3);
  puVar4 = (undefined4 *)param_1[param_1[0x4b] + 10];
  if (puVar4 == (undefined4 *)0x0) {
    return;
  }
  if (*(short *)(puVar4 + 1) != param_2) {
    return;
  }
  if (*(short *)((int)puVar4 + 6) != sVar3) {
    *(short *)((int)puVar4 + 6) = sVar3;
    sVar5 = *(short *)(puVar4 + 2);
    if (sVar3 < *(short *)(puVar4 + 2)) {
      *(short *)(puVar4 + 2) = sVar3;
      sVar5 = sVar3;
    }
    if (*(short *)((int)puVar4 + 10) < sVar3) {
      *(short *)((int)puVar4 + 10) = sVar3;
      sVar1 = *(short *)(puVar4 + 3);
      sVar2 = sVar3;
    }
    else {
      sVar1 = *(short *)(puVar4 + 3);
      sVar2 = *(short *)((int)puVar4 + 10);
    }
    if ((sVar5 <= sVar1) && (*(short *)(puVar4 + 4) <= sVar2)) {
      if (*(short *)((int)puVar4 + 0xe) < 0) {
        if (*(char *)((int)puVar4 + 0x19) != '\0') {
          return;
        }
      }
      else {
        if (*(short *)((int)puVar4 + 0xe) == sVar3) {
          *(undefined1 *)((int)puVar4 + 0x1a) = 1;
        }
        else if (*(char *)((int)puVar4 + 0x1a) == '\0') {
          return;
        }
        if (*(char *)((int)puVar4 + 0x19) != '\0') {
          return;
        }
      }
      *(undefined1 *)((int)puVar4 + 0x19) = 1;
                    /* WARNING: Could not recover jumptable at 0x68152b06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*puVar4)();
      return;
    }
  }
  return;
}


// FUN_68056842 @ 0x68056842 (198 bytes)

void FUN_68056842(undefined4 param_1,uint *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iStack_18;
  
  iStack_18 = param_4;
  iVar1 = FUN_680564b4(param_1,&iStack_18,0);
  if (iVar1 != 0) {
    return;
  }
  uVar4 = 2;
  uVar2 = *(uint *)(iStack_18 + (uint)*(byte *)(iStack_18 + 0x89) * 0x20 + 0x334);
  *param_2 = uVar2;
  if (uVar2 < 0x1001) {
    *(undefined1 *)((int)param_2 + 7) = 0x10;
  }
  else {
    uVar3 = 0x20;
    uVar4 = 2;
    if (0x8000 < uVar2) {
      if (uVar2 < 0x10001) {
        *(undefined1 *)((int)param_2 + 7) = 0x20;
        *(undefined1 *)((int)param_2 + 6) = 4;
        goto LAB_680568e0;
      }
      if (0x40000 < uVar2) {
        if (uVar2 < 0x80001) {
          *(undefined1 *)((int)param_2 + 7) = 0x20;
        }
        else {
          if (0xfc000 < uVar2) {
            if (0x1f8000 < uVar2) {
              if (uVar2 < 0x3f0001) {
                uVar3 = 0x40;
              }
              else if (uVar2 < 0x7e0001) {
                uVar3 = 0x80;
              }
              else {
                uVar3 = 0xff;
              }
            }
            *(undefined1 *)((int)param_2 + 7) = 0x3f;
            *(undefined1 *)((int)param_2 + 6) = uVar3;
            goto LAB_680568e0;
          }
          *(undefined1 *)((int)param_2 + 7) = 0x3f;
        }
        *(undefined1 *)((int)param_2 + 6) = 0x10;
        goto LAB_680568e0;
      }
      uVar4 = 8;
    }
    *(undefined1 *)((int)param_2 + 7) = 0x20;
  }
  *(undefined1 *)((int)param_2 + 6) = uVar4;
LAB_680568e0:
  *(short *)(param_2 + 1) =
       (short)(uVar2 / (uint)((int)(short)(ushort)*(byte *)((int)param_2 + 7) *
                             (int)(short)(ushort)*(byte *)((int)param_2 + 6)));
  *(undefined2 *)(param_2 + 2) = *(undefined2 *)(iStack_18 + 0x90);
  param_2[3] = 0;
  if (*(char *)(iStack_18 + 0x3c) != '\0') {
    param_2[3] = 4;
  }
  if ((int)((uint)*(byte *)(iStack_18 + 0x98) << 0x1d) < 0) {
    param_2[3] = param_2[3] | 1;
  }
  param_2[4] = 0;
  return;
}


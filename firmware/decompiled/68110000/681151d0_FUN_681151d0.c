// FUN_681151d0 @ 0x681151d0 (68 bytes)

void FUN_681151d0(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 auStack_30 [20];
  
  if (*(int *)(param_1 + 0x38) != 0) {
    return;
  }
  if (-1 < *(int *)(param_1 + 0x4c)) {
    FUN_68052360(param_1,4,10,0);
    FUN_68052360(param_1,4,0x13,1);
    FUN_68052360(param_1,4,0x1c,2);
    FUN_68052360(param_1,4,0x25,3);
    FUN_68052360(param_1,4,0x2e,4);
    FUN_68052360(param_1,4,0x37,5);
    FUN_68052360(param_1,4,0x40,6);
    FUN_68052360(param_1,4,0x49,7);
    return;
  }
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0x100000f,0x1000000);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0);
  puVar4 = *(undefined4 **)(param_1 + 0x34);
  uVar2 = FUN_6809a8a8(s_Press___ENTER___68115214);
  sVar1 = (**(code **)(*(int *)*puVar4 + 0x54))((int *)*puVar4);
  (**(code **)(*(int *)*puVar4 + 0x13c))
            ((int *)*puVar4,auStack_30,(int)sVar1,s_Press___ENTER___68115214,uVar2);
  iVar3 = FUN_6809b1f0(auStack_30);
  (**(code **)(*(int *)*puVar4 + 300))
            ((int *)*puVar4,
             (int)(short)((*(short *)(puVar4 + 5) -
                          (short)((uint)((iVar3 + 1) - (iVar3 + 1 >> 0x1f)) >> 1)) + 0x41),
             (int)(short)(*(short *)(puVar4 + 6) + 0x1a),s_Press___ENTER___68115214,uVar2);
  return;
                    /* "Press [ ENTER ]" */
}


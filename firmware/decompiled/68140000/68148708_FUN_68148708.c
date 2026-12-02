// FUN_68148708 @ 0x68148708 (304 bytes)

void FUN_68148708(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_24 = param_2[3];
  local_28 = param_2[2];
  local_2c = param_2[1];
  local_30 = *param_2;
  FUN_68094240(param_1,0x1f1f1f);
  if ((param_3 & 1) != 0) {
    FUN_68087a58(param_1,(int)(short)local_30,(int)(short)local_2c,(int)(short)local_24);
  }
  if ((param_3 & 2) != 0) {
    FUN_6809daa8(param_1,(int)(short)local_30,(int)(short)local_2c,(int)(short)local_28);
  }
  FUN_68094240(param_1,0x6c6c6c);
  if ((param_3 & 4) != 0) {
    FUN_68087a58(param_1,(int)(short)local_28,(int)(short)((short)local_2c + 1),(int)(short)local_24
                );
  }
  if ((param_3 & 8) != 0) {
    FUN_6809daa8(param_1,(int)(short)((short)local_30 + 1),(int)(short)local_24,(int)(short)local_28
                );
  }
  FUN_68093f38(&local_30,0xffffffff,0xffffffff);
  FUN_68094240(param_1,0x6c6c6c);
  if ((param_3 & 1) != 0) {
    FUN_68087a58(param_1,(int)(short)local_30,(int)(short)local_2c,(int)(short)local_24);
  }
  if ((param_3 & 2) != 0) {
    FUN_6809daa8(param_1,(int)(short)local_30,(int)(short)local_2c,(int)(short)local_28);
  }
  FUN_68094240(param_1,0x1f1f1f);
  if ((param_3 & 4) != 0) {
    FUN_68087a58(param_1,(int)(short)local_28,(int)(short)((short)local_2c + 1),(int)(short)local_24
                );
  }
  if ((param_3 & 8) != 0) {
    FUN_6809daa8(param_1,(int)(short)((short)local_30 + 1),(int)(short)local_24,(int)(short)local_28
                );
    return;
  }
  return;
}


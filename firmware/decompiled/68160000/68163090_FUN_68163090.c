// FUN_68163090 @ 0x68163090 (32 bytes)

void FUN_68163090(int param_1,int param_2)

{
  if (param_1 != 0) {
    param_2 = *(int *)(param_1 + 0xc);
  }
  if (param_1 != 0 && param_2 != 0) {
    *(int *)(param_1 + 0xc) = param_2 + -1;
    return;
  }
                    /* "frame.c" */
                    /* "frame && frame->refcount > 0" */
  thunk_EXT_FUN_0000f398(s_frame____frame_>refcount_>_0_681630b4,s_frame_c_802453c0,0x95);
  return;
}


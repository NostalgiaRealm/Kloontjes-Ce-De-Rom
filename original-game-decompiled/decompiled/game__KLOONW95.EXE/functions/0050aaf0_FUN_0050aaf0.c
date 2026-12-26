
/* ==== FUN_0050aaf0 @ 0050aaf0 ==== 
 * signature: undefined __cdecl FUN_0050aaf0(int param_1, void * param_2)
 * body: 0050aaf0-0050ab3d
 */

void __cdecl FUN_0050aaf0(int param_1,void *param_2)

{
  short sVar1;
  size_t _Size;
  
  FUN_0050a860(param_1,(int)param_2);
  sVar1 = *(short *)(param_1 + 0x16);
  *(short *)(param_1 + 0x16) = sVar1 + -1;
  _Size = (((*(int *)(param_1 + 0x18) - (int)param_2) / 0xc + (int)sVar1) * 3 + -3) * 4;
  if (_Size != 0) {
    FID_conflict__memcpy(param_2,(void *)((int)param_2 + 0xc),_Size);
  }
  return;
}



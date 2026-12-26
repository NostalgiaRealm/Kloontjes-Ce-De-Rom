
/* ==== FUN_004370d8 @ 004370d8 ==== 
 * signature: undefined __stdcall FUN_004370d8(uint * param_1, undefined4 * param_2, undefined4 * param_3, short * param_4)
 * body: 004370d8-00437154
 */

void FUN_004370d8(uint *param_1,undefined4 *param_2,undefined4 *param_3,short *param_4)

{
  size_t _Size;
  short sVar1;
  int iVar2;
  size_t _Size_00;
  
  iVar2 = FUN_005038a0(param_1);
  sVar1 = *(short *)*param_1;
  *param_4 = sVar1;
  _Size = sVar1 * 4 + 4;
  FUN_0050386e((uint *)*param_2,_Size);
  FID_conflict__memcpy(*(void **)*param_2,(void *)(*param_1 + 2),_Size);
  _Size_00 = (iVar2 - _Size) - 2;
  FUN_0050386e((uint *)*param_3,_Size_00);
  FID_conflict__memcpy(*(void **)*param_3,(void *)(*param_1 + _Size + 2),_Size_00);
  FUN_0043700c();
  return;
}



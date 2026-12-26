
/* ==== FUN_10007bf0 @ 10007bf0 ==== 
 * signature: undefined __cdecl FUN_10007bf0(int param_1, void * param_2, undefined1 param_3, int param_4, double param_5)
 * body: 10007bf0-10007c4c
 */

void __cdecl FUN_10007bf0(int param_1,void *param_2,undefined1 param_3,int param_4,double param_5)

{
  *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 0x80;
  FID_conflict__memcpy((void *)(param_1 + 0xf0),param_2,10);
  *(float *)(param_1 + 0xec) = (float)param_5;
  *(undefined1 *)(param_1 + 0xe8) = param_3;
  if (param_4 != 0) {
    *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 0x100;
  }
  return;
}



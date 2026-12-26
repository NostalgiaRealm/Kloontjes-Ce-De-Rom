
/* ==== FUN_1001a2f0 @ 1001a2f0 ==== 
 * signature: undefined __cdecl FUN_1001a2f0(int param_1, int param_2, void * param_3)
 * body: 1001a2f0-1001a32f
 */

void __cdecl FUN_1001a2f0(int param_1,int param_2,void *param_3)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    FID_conflict__memcpy((void *)(param_2 + 0x38),param_3,5);
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 2;
  }
  return;
}



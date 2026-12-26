
/* ==== FUN_1001a414 @ 1001a414 ==== 
 * signature: undefined __cdecl FUN_1001a414(int param_1, int param_2, void * param_3)
 * body: 1001a414-1001a453
 */

void __cdecl FUN_1001a414(int param_1,int param_2,void *param_3)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    FID_conflict__memcpy((void *)(param_2 + 0x4e),param_3,10);
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x20;
  }
  return;
}



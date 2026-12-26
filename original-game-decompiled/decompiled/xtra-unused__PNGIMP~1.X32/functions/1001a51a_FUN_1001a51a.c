
/* ==== FUN_1001a51a @ 1001a51a ==== 
 * signature: undefined __cdecl FUN_1001a51a(int param_1, int param_2, void * param_3)
 * body: 1001a51a-1001a55c
 */

void __cdecl FUN_1001a51a(int param_1,int param_2,void *param_3)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    FID_conflict__memcpy((void *)(param_2 + 0x30),param_3,8);
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x200;
  }
  return;
}



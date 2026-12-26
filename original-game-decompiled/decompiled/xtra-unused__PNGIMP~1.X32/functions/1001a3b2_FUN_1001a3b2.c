
/* ==== FUN_1001a3b2 @ 1001a3b2 ==== 
 * signature: undefined __cdecl FUN_1001a3b2(int param_1, int param_2, int param_3, undefined2 param_4, void * param_5)
 * body: 1001a3b2-1001a413
 */

void __cdecl FUN_1001a3b2(int param_1,int param_2,int param_3,undefined2 param_4,void *param_5)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    if (param_3 == 0) {
      FID_conflict__memcpy((void *)(param_2 + 0x44),param_5,10);
    }
    else {
      *(int *)(param_2 + 0x40) = param_3;
    }
    *(undefined2 *)(param_2 + 0x16) = param_4;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x10;
  }
  return;
}



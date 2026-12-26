
/* ==== FUN_00470faf @ 00470faf ==== 
 * signature: undefined __stdcall FUN_00470faf(uint * param_1, undefined1 * param_2, uint param_3)
 * body: 00470faf-00470fee
 */

void FUN_00470faf(uint *param_1,undefined1 *param_2,uint param_3)

{
  bool bVar1;
  undefined1 local_5;
  
  local_5 = 0;
  FUN_004fbd1f(param_1,param_2,param_3);
  bVar1 = FUN_00470da3();
  if (bVar1) {
    if ((param_3 & 1) != 0) {
      FUN_004fbd1f(param_1,&local_5,1);
    }
    FUN_00470da3();
  }
  return;
}



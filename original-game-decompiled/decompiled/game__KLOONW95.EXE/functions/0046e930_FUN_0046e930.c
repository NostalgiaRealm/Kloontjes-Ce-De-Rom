
/* ==== FUN_0046e930 @ 0046e930 ==== 
 * signature: undefined __stdcall FUN_0046e930(short param_1, uint * param_2)
 * body: 0046e930-0046e9ce
 */

void FUN_0046e930(short param_1,uint *param_2)

{
  bool bVar1;
  int local_14;
  int local_10;
  size_t local_c;
  undefined1 local_5;
  
  local_5 = 0;
  local_c = FUN_005038a0(param_2);
  local_14 = (int)param_1;
  local_10 = FUN_004fbcef((int *)DAT_00534900);
  FUN_004fbd1f(DAT_00534900,(undefined1 *)&local_c,4);
  bVar1 = FUN_00470da3();
  if (bVar1) {
    FUN_005038de(param_2);
    FUN_004fbd1f(DAT_00534900,(undefined1 *)*param_2,local_c);
    FUN_00503904(param_2);
    bVar1 = FUN_00470da3();
    if (bVar1) {
      if ((local_c & 1) != 0) {
        FUN_004fbd1f(DAT_00534900,&local_5,1);
        bVar1 = FUN_00470da3();
        if (!bVar1) {
          return;
        }
      }
      FUN_0046e8cf(&local_14);
    }
  }
  return;
}



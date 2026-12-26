
/* ==== FUN_0048183e @ 0048183e ==== 
 * signature: bool __stdcall FUN_0048183e(uint * param_1, undefined2 * param_2)
 * body: 0048183e-00481865
 */

bool FUN_0048183e(uint *param_1,undefined2 *param_2)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = FUN_004817c9(param_1,param_2);
  bVar2 = (char)uVar1 != '\0';
  if (!bVar2) {
    FUN_004816b1(0xb);
  }
  return bVar2;
}




/* ==== FUN_1610_0ca8 @ 1610:0ca8 ==== 
 * signature: undefined2 __stdcall16far FUN_1610_0ca8(long param_1, long param_2)
 * body: 1610:0ca8-1610:0cec
 */

undefined2 __stdcall16far FUN_1610_0ca8(long param_1,long param_2)

{
  undefined2 uVar1;
  long lVar2;
  
  lVar2 = param_2;
  if ((param_1 == 0x10000) || (lVar2 = param_1, param_2 == 0x10000)) {
    uVar1 = (undefined2)lVar2;
  }
  else {
    uVar1 = (undefined2)((ulong)(param_2 * param_1 + 0x8000) >> 0x10);
  }
  return uVar1;
}



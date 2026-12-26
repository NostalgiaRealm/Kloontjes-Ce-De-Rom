
/* ==== FUN_1610_7720 @ 1610:7720 ==== 
 * signature: undefined2 * __stdcall16far FUN_1610_7720(undefined2 param_1, uint param_2, undefined2 * param_3)
 * body: 1610:7720-1610:772e;1610:7730-1610:7753
 */

undefined2 * __stdcall16far FUN_1610_7720(undefined2 param_1,uint param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  
  if (((param_2 & 4) == 0) && ((param_2 & 0x80) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = GETSYSTEMMETRICS();
  }
  *param_3 = uVar1;
  ((undefined2 *)param_3)[1] = uVar1;
  return param_3;
}



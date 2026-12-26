
/* ==== FUN_15f8_d920 @ 15f8:d920 ==== 
 * signature: undefined4 __stdcall16far FUN_15f8_d920(int param_1, undefined4 * param_2)
 * body: 15f8:d920-15f8:d953
 */

undefined4 __stdcall16far FUN_15f8_d920(int param_1,undefined4 *param_2)

{
  int iVar1;
  int in_DX;
  undefined2 unaff_SS;
  undefined4 local_6;
  
  iVar1 = FUN_11a8_0000(4,(undefined2 *)CONCAT22(unaff_SS,&local_6),param_1,param_2);
  if ((in_DX < 1) && ((in_DX < 0 || (iVar1 == 0)))) {
    local_6 = 0;
  }
  return local_6;
}




/* ==== FUN_00455bd9 @ 00455bd9 ==== 
 * signature: undefined4 __stdcall FUN_00455bd9(int * param_1, undefined2 * param_2)
 * body: 00455bd9-00455bff
 */

undefined4 FUN_00455bd9(int *param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0048ca91(param_1,param_2);
  uVar2 = 0;
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_00455817(0x80040bcc,param_1);
  }
  return uVar2;
}



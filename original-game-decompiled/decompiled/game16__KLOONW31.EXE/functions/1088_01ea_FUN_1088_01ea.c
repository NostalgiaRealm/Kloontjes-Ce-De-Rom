
/* ==== FUN_1088_01ea @ 1088:01ea ==== 
 * signature: bool __stdcall16far FUN_1088_01ea(int param_1, undefined2 param_2, int param_3, undefined2 param_4, byte * param_5, byte * param_6)
 * body: 1088:01ea-1088:020a
 */

bool __stdcall16far
FUN_1088_01ea(int param_1,undefined2 param_2,int param_3,undefined2 param_4,byte *param_5,
             byte *param_6)

{
  bool bVar1;
  undefined1 extraout_AH;
  
  bVar1 = FUN_15e8_3e5e(param_1,param_5,param_3,param_6);
  return CONCAT11(extraout_AH,bVar1) == 0;
}



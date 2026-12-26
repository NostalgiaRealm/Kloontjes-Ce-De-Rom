
/* ==== FUN_1308_08a6 @ 1308:08a6 ==== 
 * signature: undefined __stdcall16far FUN_1308_08a6(undefined4 * param_1, undefined2 param_2)
 * body: 1308:08a6-1308:08f8
 */

void __stdcall16far FUN_1308_08a6(undefined4 *param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  undefined4 local_8;
  undefined2 local_4;
  
  local_8 = *param_1;
  local_4 = *(undefined2 *)(param_1 + 1);
  FUN_1308_0630(6);
  FUN_1308_0782((undefined2 *)CONCAT22(unaff_SS,&local_8),2);
  FUN_1308_0782((undefined2 *)CONCAT22(unaff_SS,(undefined2 *)((int)&local_8 + 2)),2);
  FUN_1308_0782((undefined2 *)CONCAT22(unaff_SS,&local_4),2);
  FUN_1308_06c6();
  return;
}



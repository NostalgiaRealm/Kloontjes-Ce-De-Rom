
/* ==== FUN_1308_086c @ 1308:086c ==== 
 * signature: undefined __stdcall16far FUN_1308_086c(undefined2 param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1308:086c-1308:08a4
 */

void __stdcall16far
FUN_1308_086c(undefined2 param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  undefined2 unaff_SS;
  
  FUN_1308_0630(0xc);
  FUN_1308_0782(param_3,8);
  FUN_1308_0782((undefined2 *)CONCAT22(unaff_SS,&param_2),2);
  FUN_1308_0782((undefined2 *)CONCAT22(unaff_SS,&param_1),2);
  FUN_1308_06c6();
  return;
}



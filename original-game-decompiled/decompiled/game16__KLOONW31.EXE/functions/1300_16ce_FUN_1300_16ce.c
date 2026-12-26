
/* ==== FUN_1300_16ce @ 1300:16ce ==== 
 * signature: undefined2 __stdcall16far FUN_1300_16ce(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1300:16ce-1300:171c
 */

undefined2 __stdcall16far FUN_1300_16ce(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar1;
  undefined4 local_8;
  undefined2 local_4;
  
  local_8 = CONCAT22(*(undefined2 *)((int)param_1 + 2),*(undefined2 *)param_1);
  uVar1 = param_3;
  CLIENTTOSCREEN(unaff_CS,&local_8,unaff_SS);
  local_4 = GETPARENT(0x1778,param_3,uVar1);
  SCREENTOCLIENT(0x1778,&local_8,unaff_SS);
  *param_1 = local_8;
  return local_4;
}



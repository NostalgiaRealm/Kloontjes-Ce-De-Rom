
/* ==== FUN_1610_76e2 @ 1610:76e2 ==== 
 * signature: undefined __stdcall16far FUN_1610_76e2(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined4 param_8)
 * body: 1610:76e2-1610:771f
 */

void __stdcall16far
FUN_1610_76e2(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined4 param_8)

{
  undefined2 unaff_CS;
  
  SETRECT(unaff_CS,param_4,param_3,0,0,param_1);
  ADJUSTWINDOWRECT(0x1778,param_7,param_8,param_1);
  OFFSETRECT(0x1778,param_6,param_5,param_1);
  return;
}



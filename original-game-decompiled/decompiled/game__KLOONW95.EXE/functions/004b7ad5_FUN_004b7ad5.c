
/* ==== FUN_004b7ad5 @ 004b7ad5 ==== 
 * signature: byte __stdcall FUN_004b7ad5(HMENU param_1, short param_2, char param_3)
 * body: 004b7ad5-004b7b04
 */

byte FUN_004b7ad5(HMENU param_1,short param_2,char param_3)

{
  BOOL BVar1;
  
  BVar1 = EnableMenuItem(param_1,(int)(short)(param_2 + -1),(uint)CONCAT11(4,-(param_3 == '\0') & 3)
                        );
  return -(BVar1 == -1) & 2;
}



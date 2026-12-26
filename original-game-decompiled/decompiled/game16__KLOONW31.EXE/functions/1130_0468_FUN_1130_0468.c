
/* ==== FUN_1130_0468 @ 1130:0468 ==== 
 * signature: undefined __stdcall16far FUN_1130_0468(int param_1, int param_2)
 * body: 1130:0468-1130:04a6
 */

void __stdcall16far FUN_1130_0468(int param_1,int param_2)

{
  bool bVar1;
  undefined1 extraout_AH;
  
  if (param_2 != 0 || param_1 != 0) {
    if ((*(int *)0x1a == 2) &&
       (bVar1 = FUN_1130_0062(param_1,param_2), CONCAT11(extraout_AH,bVar1) == 0)) {
      return;
    }
    FUN_1130_01cc((long *)&DAT_1628_0010,param_2);
  }
  return;
}



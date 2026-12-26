
/* ==== FUN_100043b7 @ 100043b7 ==== 
 * signature: undefined8 __stdcall FUN_100043b7(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 100043b7-100043b7
 */

undefined8
FUN_100043b7(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  code *pcVar1;
  char *pcVar2;
  char extraout_DL;
  
  pcVar1 = (code *)swi(0x3d);
  pcVar2 = (char *)(*pcVar1)();
  *pcVar2 = *pcVar2 + extraout_DL;
  *pcVar2 = *pcVar2 + extraout_DL;
  *pcVar2 = *pcVar2 + extraout_DL;
  *pcVar2 = *pcVar2 + extraout_DL;
  return CONCAT44(param_3,CONCAT31((int3)((uint)param_5 >> 8),(char)param_5 + '\t'));
}




/* ==== FUN_100260f1 @ 100260f1 ==== 
 * signature: undefined4 __cdecl FUN_100260f1(short * param_1, short * param_2)
 * body: 100260f1-10026156;1002615c-10026167
 */

undefined4 __cdecl FUN_100260f1(short *param_1,short *param_2)

{
  undefined4 uVar1;
  
  if ((((param_2[1] == param_1[1]) && (*param_2 == *param_1)) && (param_2[3] == param_1[3])) &&
     (param_2[2] == param_1[2])) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}




/* ==== FUN_004cc650 @ 004cc650 ==== 
 * signature: short __stdcall FUN_004cc650(short param_1, short param_2, ushort param_3)
 * body: 004cc650-004cc697
 */

short FUN_004cc650(short param_1,short param_2,ushort param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  
  sVar1 = 1;
  if (8 < param_3) {
    sVar1 = FUN_004cc5ed(1,param_3);
  }
  sVar2 = FUN_004cc5ed(param_2 + -1,param_3);
  sVar3 = FUN_004cc5ed(param_1,param_3);
  return (sVar2 - sVar3) + sVar1;
}



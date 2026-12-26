
/* ==== FUN_0048fe45 @ 0048fe45 ==== 
 * signature: uint __stdcall FUN_0048fe45(short param_1, undefined4 param_2, undefined2 param_3, undefined2 * param_4)
 * body: 0048fe45-0048fe8b
 */

uint FUN_0048fe45(short param_1,undefined4 param_2,undefined2 param_3,undefined2 *param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = DAT_005349fe;
  uVar2 = FUN_004804f6(param_1,param_2,param_3);
  if (DAT_00534a02 == 0) {
    FUN_0048fce4();
  }
  *param_4 = DAT_005349fe;
  DAT_005349fe = uVar1;
  return CONCAT31((int3)((uint)param_4 >> 8),(char)uVar2);
}



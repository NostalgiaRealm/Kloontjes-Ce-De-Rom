
/* ==== FUN_00455c00 @ 00455c00 ==== 
 * signature: undefined4 __stdcall FUN_00455c00(int * param_1, undefined2 * param_2)
 * body: 00455c00-00455c26
 */

undefined4 FUN_00455c00(int *param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0048c682(param_1,param_2);
  uVar2 = 0;
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_00455817(0x80040bcd,param_1);
  }
  return uVar2;
}



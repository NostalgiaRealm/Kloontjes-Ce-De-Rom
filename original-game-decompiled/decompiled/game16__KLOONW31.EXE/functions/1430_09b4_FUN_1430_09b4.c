
/* ==== FUN_1430_09b4 @ 1430:09b4 ==== 
 * signature: undefined4 __stdcall16far FUN_1430_09b4(char param_1, undefined4 param_2)
 * body: 1430:09b4-1430:09da
 */

undefined4 __stdcall16far FUN_1430_09b4(char param_1,undefined4 param_2)

{
  long *plVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_15d0_f8ac(1,param_1,'\x01',(int)param_2,(int)((ulong)param_2 >> 0x10));
  plVar1 = (long *)((int)*(undefined4 *)0x4660 + 0x5156);
  *plVar1 = *plVar1 + 1;
  return uVar2;
}



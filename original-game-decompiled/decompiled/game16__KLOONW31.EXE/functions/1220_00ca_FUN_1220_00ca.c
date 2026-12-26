
/* ==== FUN_1220_00ca @ 1220:00ca ==== 
 * signature: undefined __stdcall16far FUN_1220_00ca(int * param_1, int param_2)
 * body: 1220:00ca-1220:00f9
 */

void __stdcall16far FUN_1220_00ca(int *param_1,int param_2)

{
  undefined2 uVar1;
  
  if ((param_2 != 0 || param_1 != (int *)0x0) && (DAT_1628_0b04 != 0)) {
    uVar1 = FUN_1220_0000((int *)CONCAT22(param_2,param_1));
    if ((char)uVar1 != '\0') {
      FUN_11f0_0000((undefined4 *)CONCAT22(param_2,param_1));
    }
  }
  return;
}



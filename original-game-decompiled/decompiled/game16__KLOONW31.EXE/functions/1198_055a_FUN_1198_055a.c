
/* ==== FUN_1198_055a @ 1198:055a ==== 
 * signature: uint __stdcall16far FUN_1198_055a(undefined2 * param_1, int param_2)
 * body: 1198:055a-1198:05a0
 */

uint __stdcall16far FUN_1198_055a(undefined2 *param_1,int param_2)

{
  uint uVar1;
  long *plVar2;
  
  FUN_15d0_1dd0((undefined2 *)CONCAT22(param_2,param_1));
  plVar2 = (long *)FUN_15d0_1d4e(param_1,param_2);
  if (plVar2 != (long *)0x0) {
    FUN_10c8_0686(plVar2);
  }
  uVar1 = FUN_15d0_0c96((long)CONCAT22(param_2,param_1));
  FUN_15d0_0590((undefined2 *)CONCAT22(param_2,param_1));
  return uVar1;
}



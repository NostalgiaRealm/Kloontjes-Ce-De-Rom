
/* ==== FUN_004dc1dd @ 004dc1dd ==== 
 * signature: undefined __stdcall FUN_004dc1dd(undefined4 * param_1, undefined4 * param_2)
 * body: 004dc1dd-004dc20a
 */

void FUN_004dc1dd(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_004a7e53((int)param_1);
  uVar2 = FUN_004a7e79(param_2,uVar1);
  if ((char)uVar2 != '\0') {
    FUN_004a81cd((void *)*param_1,(void *)*param_2,uVar1);
  }
  return;
}



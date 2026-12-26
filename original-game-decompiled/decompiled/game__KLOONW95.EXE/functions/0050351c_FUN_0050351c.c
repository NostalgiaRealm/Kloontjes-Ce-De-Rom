
/* ==== FUN_0050351c @ 0050351c ==== 
 * signature: undefined __stdcall FUN_0050351c(uint * param_1)
 * body: 0050351c-00503541
 */

void FUN_0050351c(uint *param_1)

{
  int iVar1;
  byte bVar2;
  
  if (param_1 != (uint *)0x0) {
    if (*param_1 != 0) {
      bVar2 = 1;
      iVar1 = FUN_004a7e53((int)param_1);
      FUN_004bed1c(iVar1,bVar2);
    }
    FUN_004a7e3a(param_1);
  }
  return;
}



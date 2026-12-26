
/* ==== FUN_004046f7 @ 004046f7 ==== 
 * signature: undefined __stdcall FUN_004046f7(int * param_1)
 * body: 004046f7-0040473d
 */

void FUN_004046f7(int *param_1)

{
  char cVar1;
  uint *puVar2;
  
  puVar2 = (uint *)FUN_00502f4f(0x24,1);
  FUN_005038de(puVar2);
  cVar1 = FUN_004038cf(*puVar2,param_1[3],param_1);
  if (cVar1 == '\0') {
    FUN_00502f5f(puVar2);
    param_1[7] = 0;
  }
  else {
    FUN_00503904(puVar2);
    param_1[7] = (int)puVar2;
  }
  return;
}



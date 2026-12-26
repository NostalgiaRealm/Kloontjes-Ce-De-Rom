
/* ==== FUN_004818c9 @ 004818c9 ==== 
 * signature: bool __stdcall FUN_004818c9(int * param_1, int * param_2)
 * body: 004818c9-004818f0
 */

bool FUN_004818c9(int *param_1,int *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  
  uVar1 = FUN_00481866(param_1,param_2);
  bVar2 = (char)uVar1 != '\0';
  if (!bVar2) {
    FUN_004816b1(7);
  }
  return bVar2;
}




/* ==== FUN_004851d8 @ 004851d8 ==== 
 * signature: undefined __stdcall FUN_004851d8(char * param_1)
 * body: 004851d8-00485203
 */

void FUN_004851d8(char *param_1)

{
  undefined *puVar1;
  uint uVar2;
  
  puVar1 = (undefined *)FUN_0044eb11();
  uVar2 = FUN_00505200((int)puVar1);
  if (uVar2 == 0) {
    FUN_00505260((int)puVar1,param_1,1);
  }
  FUN_005055d0(puVar1);
  return;
}



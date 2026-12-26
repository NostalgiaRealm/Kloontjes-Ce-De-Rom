
/* ==== FUN_1002277f @ 1002277f ==== 
 * signature: undefined __fastcall FUN_1002277f(int * param_1)
 * body: 1002277f-10022795
 */

void __fastcall FUN_1002277f(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = (**(code **)(iVar1 + 0x60))();
  if (iVar2 != 0) {
    (**(code **)(iVar1 + 0x54))();
  }
  return;
}




/* ==== FUN_10018a90 @ 10018a90 ==== 
 * signature: undefined __fastcall FUN_10018a90(int * param_1)
 * body: 10018a90-10018aa6
 */

void __fastcall FUN_10018a90(int *param_1)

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



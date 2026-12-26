
/* ==== FUN_004f24ba @ 004f24ba ==== 
 * signature: undefined __stdcall FUN_004f24ba(int * param_1)
 * body: 004f24ba-004f24fb
 */

void FUN_004f24ba(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)0x0;
  if (((param_1 != (int *)0x0) && (*param_1 != 0)) && (*DAT_00537430 != 0)) {
    iVar1 = FUN_004f24a3(param_1);
    if ((iVar1 != 0) && (*DAT_0053734c != 0)) {
      puVar2 = (undefined4 *)*DAT_00537350;
    }
  }
  FUN_004ef15d(param_1,puVar2,1);
  return;
}



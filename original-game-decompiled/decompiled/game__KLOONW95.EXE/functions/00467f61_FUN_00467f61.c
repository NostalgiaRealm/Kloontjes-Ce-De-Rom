
/* ==== FUN_00467f61 @ 00467f61 ==== 
 * signature: undefined __stdcall FUN_00467f61(HGLOBAL param_1, undefined4 * param_2, undefined2 * param_3)
 * body: 00467f61-00467f96
 */

void FUN_00467f61(HGLOBAL param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  LPVOID pvVar2;
  int *piVar3;
  
  pvVar2 = GlobalLock(param_1);
  uVar1 = FUN_004c948a((int)pvVar2);
  *param_3 = uVar1;
  piVar3 = FUN_004c949e((int)pvVar2,(int *)0x0);
  *param_2 = piVar3;
  GlobalUnlock(param_1);
  return;
}



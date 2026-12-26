
/* ==== FUN_0048d69c @ 0048d69c ==== 
 * signature: undefined __stdcall FUN_0048d69c(int * param_1)
 * body: 0048d69c-0048d713
 */

void FUN_0048d69c(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if (DAT_00534498 == (uint *)0x0) {
    DAT_00534498 = (uint *)FUN_00502f4f(0x10,1);
    if (DAT_00534498 == (uint *)0x0) {
      return;
    }
    piVar2 = FUN_00405130((byte *)0x0,(byte *)0x0,DAT_00534498);
    if (piVar2 == (int *)0x0) {
      FUN_00502f5f(DAT_00534498);
      DAT_00534498 = (uint *)0x0;
      return;
    }
    puVar1 = (undefined4 *)*DAT_00534498;
    *puVar1 = &PTR_FUN_00529540;
    puVar1[1] = 1;
    puVar1[2] = piVar2;
    puVar1[3] = 0;
  }
  *param_1 = 6;
  param_1[1] = (int)DAT_00534498;
  FUN_0048262f(param_1);
  return;
}



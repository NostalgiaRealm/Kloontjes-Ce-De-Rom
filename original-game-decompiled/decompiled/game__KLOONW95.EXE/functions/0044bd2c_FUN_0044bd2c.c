
/* ==== FUN_0044bd2c @ 0044bd2c ==== 
 * signature: undefined4 __stdcall FUN_0044bd2c(undefined4 * param_1, undefined4 * param_2)
 * body: 0044bd2c-0044bd4c
 */

undefined4 FUN_0044bd2c(undefined4 *param_1,undefined4 *param_2)

{
  HGLOBAL pvVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  pvVar1 = FUN_0043117b(param_1);
  *param_2 = pvVar1;
  if (pvVar1 == (HGLOBAL)0x0) {
    uVar2 = 0x80040002;
  }
  return uVar2;
}



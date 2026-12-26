
/* ==== FUN_15c0_f30a @ 15c0:f30a ==== 
 * signature: bool __stdcall16far FUN_15c0_f30a(byte param_1, int * param_2)
 * body: 15c0:f30a-15c0:f340
 */

bool __stdcall16far FUN_15c0_f30a(byte param_1,int *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  
  if (((int *)param_2)[1] != 0 || (undefined4 *)*param_2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)*param_2;
    bVar2 = FUN_1050_1830(param_1,*(ulong *)((int)uVar1 + 0xc));
    return bVar2;
  }
  return false;
}




/* ==== FUN_0042148b @ 0042148b ==== 
 * signature: undefined __stdcall FUN_0042148b(undefined4 * param_1)
 * body: 0042148b-004214b9
 */

void FUN_0042148b(undefined4 *param_1)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)((int *)*param_1 + 3);
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  if ((uVar1 & 0x800) != 0) {
    FUN_0041f944((int *)*param_1,param_1[1],(short)*(undefined4 *)((int)param_1 + 10));
  }
  return;
}



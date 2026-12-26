
/* ==== FUN_004d9a8f @ 004d9a8f ==== 
 * signature: undefined4 __stdcall FUN_004d9a8f(int * param_1)
 * body: 004d9a8f-004d9ad8
 */

undefined4 FUN_004d9a8f(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (((param_1 != (int *)0x0) && ((short *)*param_1 != (short *)0x0)) && (*(short *)*param_1 == 1))
  {
    DAT_0052ad5c = 0;
    iVar1 = **(int **)(*param_1 + 2);
    if ((8 < (int)*(short *)(iVar1 + 0xc) - (int)*(short *)(iVar1 + 8)) ||
       (8 < (int)*(short *)(iVar1 + 10) - (int)*(short *)(iVar1 + 6))) {
      uVar2 = 1;
    }
  }
  return uVar2;
}



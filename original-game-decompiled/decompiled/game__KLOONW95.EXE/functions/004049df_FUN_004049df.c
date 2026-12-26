
/* ==== FUN_004049df @ 004049df ==== 
 * signature: uint * __stdcall FUN_004049df(uint * param_1, undefined1 param_2)
 * body: 004049df-00404a48
 */

uint * FUN_004049df(uint *param_1,undefined1 param_2)

{
  int *piVar1;
  uint *puVar2;
  
  puVar2 = (uint *)FUN_00502f4f(0x5f36,3);
  FUN_005038de(puVar2);
  piVar1 = (int *)*puVar2;
  FUN_0043a95b(piVar1,param_1,'\x01');
  *(undefined1 *)((int)piVar1 + 0x5f32) = 1;
  *(undefined1 *)((int)piVar1 + 0x5f33) = 0;
  *(undefined1 *)((int)piVar1 + 0x5f31) = 1;
  *(undefined1 *)((int)piVar1 + 0x5f2a) = param_2;
  *(undefined1 *)(piVar1 + 0x17cd) = 0;
  *(byte *)((int)piVar1 + 0x546a) = *(byte *)((int)piVar1 + 0x546a) | 0x20;
  FUN_0043b24f(piVar1,1);
  FUN_00503904(puVar2);
  return puVar2;
}


